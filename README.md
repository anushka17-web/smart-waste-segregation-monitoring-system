**Smart Waste Segregation Monitoring System
**
**Overview**

Smart Waste Segregation Monitoring System is an IoT-enabled solution developed for Smart India Hackathon 2025 under the theme Clean & Green Technology.

The project aims to improve urban waste management by monitoring waste segregation, identifying improper disposal practices, and enabling efficient waste collection through technology-driven solutions.

The solution combines Embedded Systems, IoT, cloud integration concepts, computer vision concepts, and mobile application technologies to create a scalable and cost-effective waste management ecosystem.

**Problem Statement
**
Urban Local Bodies face significant challenges in monitoring whether waste is properly segregated into wet and dry categories before collection.

Current waste collection systems rely heavily on manual inspection, resulting in:

Improper waste segregation
Increased landfill burden
Reduced recycling efficiency
Lack of accountability
Higher operational costs
Proposed Solution

The system introduces a smart waste monitoring mechanism designed for waste collection vehicles.

Each society is assigned a unique QR code that can be scanned during waste collection.

Sensors and monitoring modules analyze incoming waste and determine whether:

Wet waste is correctly segregated
Dry waste is correctly segregated
Plastic bags are present
Mixed waste is being disposed

Based on the classification result, the system can generate notifications, rewards, penalties, and digital records for monitoring purposes.

**Key Features
**
QR-based society verification
Wet and Dry waste classification
Moisture-based waste detection
IoT-enabled monitoring
Mobile application integration
Notification and alert generation
Reward and penalty mechanism
Dashboard for monitoring and reporting
Multilingual support
Scalable smart-city deployment concept
System Architecture

The system consists of:

Hardware
ESP32
Moisture Sensor
Servo Motor
LCD Display
Camera Module (Proposed)
QR Verification Module (Proposed)
Exhaust Fan
Software
Embedded C
Python
React.js
Node.js
Express.js
MongoDB
TensorFlow (Proposed)
YOLO (Proposed)
Prototype Implementation

The implemented hardware prototype uses:

ESP32 Microcontroller
Moisture Sensor
Servo Motor
LCD Display

The ESP32 continuously reads moisture values from the sensor and classifies the waste based on predefined thresholds.

When wet waste is detected, the servo motor automatically diverts the waste into the designated compartment and displays the status on the LCD screen.

Additional features such as QR verification, cloud integration, mobile application support, and AI-assisted waste monitoring were proposed as part of the complete Smart India Hackathon solution.

Working Principle :
Waste is deposited into the monitoring chamber.
The moisture sensor measures moisture content.
ESP32 reads and processes sensor data.
Waste is classified based on moisture levels.
Servo motor redirects waste to the appropriate compartment.
Status information is displayed on the LCD screen.
Data can be integrated with cloud and monitoring platforms for large-scale deployment.

Technology Stack :
Embedded Systems
ESP32
Embedded C
Sensor Interfacing
Servo Control
LCD Interfacing

Frontend (Proposed)
React.js
Tailwind CSS

Backend (Proposed)
Node.js
Express.js

Database (Proposed)
MongoDB

Machine Learning (Proposed)
YOLO
TensorFlow

Cloud Services (Proposed)
MongoDB Atlas
Demonstration

This repository contains:

Complete Project Presentation
Hardware Demonstration Video
System Animation Video
Hardware Prototype Implementation Code
Architecture and Process Flow Diagrams

Impact :
Reduces manual monitoring effort
Improves waste segregation awareness
Increases transparency and accountability
Supports sustainable urban waste management
Encourages behavioral change through rewards and penalties

Future Scope :
QR-based waste collection verification
Cloud-based monitoring and analytics
Mobile application integration
AI-based waste classification
Smart city integration
Municipal-scale deployment
Team

Team Name: Navsrujan

Competition: Smart India Hackathon 2025

Theme: Clean & Green Technology
