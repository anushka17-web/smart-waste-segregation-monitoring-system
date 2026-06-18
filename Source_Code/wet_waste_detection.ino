#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <ESP32Servo.h>

// Moisture sensor pin
const int wetSensorPin = 34;   // Wet garbage sensor (analog input)

// Servo pin
const int wetServoPin = 18;    // Servo for wet garbage

// Servo object
Servo wetServo;

// LCD setup (I2C addr may be 0x27 or 0x3F)
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Threshold
int MOISTURE_THRESHOLD = 10; 

// Servo positions
const int WET_POS = 90;  // Wet compartment
const int MIX_POS = 0;   // Mixed compartment

int lastWetAngle = -1;

// timing variables
unsigned long detectStartTime = 0;
bool waitingForServo = false;

void setup() {
  Serial.begin(115200);

  Wire.begin(21, 22);
  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Wet Garbage Sys");
  delay(1200);
  lcd.clear();

  ESP32PWM::allocateTimer(0);

  wetServo.setPeriodHertz(50);
  wetServo.attach(wetServoPin, 500, 2400);

  wetServo.write(MIX_POS);
  lastWetAngle = MIX_POS;
  delay(300);
}

void loop() {
  int raw = analogRead(wetSensorPin);

  float pctF = 100.0 - ((raw / 4095.0) * 100.0);
  int wetMoisture = constrain((int)round(pctF), 0, 100);

  Serial.print("Raw: ");
  Serial.print(raw);
  Serial.print(" | Moist: ");
  Serial.print(wetMoisture);
  Serial.println("%");

  // Check condition
  if (wetMoisture >= MOISTURE_THRESHOLD) {
    lcd.setCursor(0, 0);
    lcd.print("Moist: ");
    lcd.print(wetMoisture);
    lcd.print("%   ");
    lcd.setCursor(0, 1);
    lcd.print("Wet Garbage     ");

    // start timer if not already waiting
    if (!waitingForServo) {
      detectStartTime = millis();
      waitingForServo = true;
      Serial.println("Wet garbage detected → starting 5s timer");
    }

    // after 5 seconds, move servo
    if (waitingForServo && (millis() - detectStartTime >= 5000)) {
      if (lastWetAngle != WET_POS) {
        wetServo.write(WET_POS);
        lastWetAngle = WET_POS;
        Serial.println("5s passed → Servo moved to WET compartment");
      }
      waitingForServo = false; // reset flag
    }

  } else {
    // reset if no wet garbage
    waitingForServo = false;
    lcd.setCursor(0, 0);
    lcd.print("Moist: ");
    lcd.print(wetMoisture);
    lcd.print("%   ");
    lcd.setCursor(0, 1);
    lcd.print("Status: MIX    ");

    if (lastWetAngle != MIX_POS) {
      wetServo.write(MIX_POS);
      lastWetAngle = MIX_POS;
      Serial.println("No wet garbage → Servo moved to MIX");
    }
  }

  delay(500);
}
