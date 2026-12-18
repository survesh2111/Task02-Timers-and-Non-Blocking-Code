Task 02 – Timers and Non-Blocking Code

Project Overview

This project demonstrates non-blocking programming using Arduino UNO. Two LEDs blink independently at different time intervals using the millis() function.

Components Used

- Arduino UNO R3
- Red LED
- Green LED
- 2 × 220Ω resistors
- Breadboard
- Jumper wires

Circuit Connections

Component| Arduino Pin
Red LED| D2
Green LED| D3
Both LED cathodes| GND

Working Principle

- Red LED toggles every 500 milliseconds.
- Green LED toggles every 1000 milliseconds.
- Both LEDs operate independently.
- The millis() function tracks elapsed time without stopping the main loop.

Timer Implementation

The Arduino UNO uses its internal Timer0 interrupt to maintain the millis() time counter.

Why Non-Blocking Code?

The delay() function pauses program execution. Using millis() allows multiple tasks to run independently without blocking the main loop.

Expected Output

Both LEDs blink continuously at different rates:

- Red LED: 500 ms interval.
- Green LED: 1000 ms interval.

Software Used

- Arduino IDE / Tinkercad Circuits
- GitHub

Project Files

- task02.ino – Arduino source code
- circuit-diagram.png – Circuit wiring diagram
- simulation-output.png – Running simulation screenshot

Conclusion

This project demonstrates how non-blocking code and time-based scheduling allow multiple operations to run simultaneously in an embedded system without using delay() in the main loop.
