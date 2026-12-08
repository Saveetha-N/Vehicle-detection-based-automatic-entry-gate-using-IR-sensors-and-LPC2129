# Vehicle Detection-Based Automatic Entry Gate Using IR Sensors and LPC2129

## 📌 Project Overview

This project is designed to control vehicle entry automatically using IR sensors and the LPC2129 microcontroller.

The system detects vehicles entering through the gate and maintains the vehicle count. When the maximum capacity of 6 vehicles is reached, the system does not allow any additional vehicles to enter and displays an appropriate message.

An automatic gate mechanism controls vehicle entry based on the available capacity.

## 🎯 Objectives

- To automate vehicle entry using IR sensors.
- To detect vehicles entering the parking area.
- To maintain the vehicle count.
- To prevent entry when the maximum capacity is reached.
- To reduce the need for manual gate operation.

## 🔧 Components Used

### Hardware Components
- LPC2129 Microcontroller
- IR Sensors
- Servo Motor
- LCD Display
- Power Supply

### Software Requirements
- Embedded C
- Keil µVision IDE
- Flash Magic

## ⚙️ Working Principle

1. IR sensors detect the presence of vehicles near the entry gate.
2. The LPC2129 microcontroller receives signals from the IR sensors.
3. Based on the sensor inputs, the microcontroller identifies vehicle movement.
4. The vehicle count is updated accordingly.
5. If the vehicle count is less than 6, the gate opens to allow entry.
6. When the vehicle count reaches 6, the gate remains closed and an appropriate message is displayed on the LCD.
7. When a vehicle exits, the count is updated, and entry becomes available again.

## ✨ Features

- Automatic vehicle detection.
- Automatic gate control.
- Vehicle counting system.
- Maximum capacity management.
- LCD-based status display.
- Reduced manual intervention.

## 🚀 Advantages

- Prevents vehicles from entering when the parking area reaches its maximum capacity.
- Reduces manual monitoring.
- Provides automatic entry control.
- Helps manage limited parking space efficiently.
- Offers a simple and cost-effective solution.

## 🔮 Future Enhancements

- Integration of IoT for remote monitoring.
- Displaying available parking spaces through a mobile application.
- Adding a notification system for parking status.
- Implementing a larger parking management system.

## 👩‍💻 Project Domain

Embedded Systems

## 🏷️ Technologies Used

- Embedded C
- ARM7 Microcontroller (LPC2129)
- IR Sensor Interfacing
- PWM-based Servo Motor Control
- LCD Interfacing
