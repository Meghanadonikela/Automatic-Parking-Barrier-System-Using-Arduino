Automatic Parking Barrier System Using Arduino

Project Description
The Automatic Parking Barrier System is an Arduino-based project that automatically detects vehicles using an ultrasonic sensor and controls a parking barrier using a servo motor.
When a vehicle comes within 20 cm of the ultrasonic sensor, the barrier automatically opens. After 5 seconds, it closes automatically.
Objectives
- To detect vehicles automatically.
- To open and close the parking barrier without manual operation.
- To reduce manual effort in parking areas.
- To implement a simple smart parking system.
Components Required
1. Arduino Uno
2. Ultrasonic Sensor (HC-SR04)
3. Servo Motor
4. Jumper Wires
5. Breadboard
6. USB Cable
Circuit Connections
| Component | Arduino Pin |
| Ultrasonic Sensor TRIG | 9 |
| Ultrasonic Sensor ECHO | 8 |
| Servo Motor Signal | 10 |
| VCC | 5V |
| GND | GND |
Working Principle
1. The ultrasonic sensor continuously measures the distance.
2. When a vehicle is detected within 20 cm, the Arduino receives the signal.
3. The servo motor rotates to 90 degrees to open the barrier.
4. The barrier remains open for 5 seconds.
5. After 5 seconds, the servo motor returns to 0 degrees and closes the barrier.
6. If no vehicle is detected, the barrier remains closed.
Technologies Used
- Arduino IDE
- Embedded C/C++
- Ultrasonic Sensor
- Servo Motor
Features
- Automatic vehicle detection.
- Automatic barrier control.
- Contactless operation.
- Low-cost implementation.
- Easy to build and understand.
Applications
- Shopping mall parking areas.
- College parking areas.
- Office parking systems.
- Smart city parking management.
- Residential parking areas.
 How to Run the Project
1. Connect all components according to the circuit connections.
2. Open Arduino IDE.
3. Install the Servo library if it is not already available.
4. Open the `Automatic_Parking_Barrier.ino` file.
5. Connect the Arduino Uno to your computer.
6. Select the correct board and COM port.
7. Upload the code to the Arduino.
8. Place an object or vehicle within 20 cm of the ultrasonic sensor to test the barrier.
Project Files
- `Automatic_Parking_Barrier.ino` – Arduino source code.
- `README.md` – Project description and instructions.
Conclusion
This project demonstrates how automation can be used in parking management. By combining an Arduino, ultrasonic sensor, and servo motor, the system provides a simple and efficient way to control vehicle entry automatically.

## 👩‍💻 Project Type
Mini Project – IoT and Embedded Systems
