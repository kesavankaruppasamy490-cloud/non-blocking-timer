Non-Blocking Multi-Task Timer

1. Project Overview

This project demonstrates non-blocking programming in Embedded Systems using Arduino Uno.

The program performs two independent tasks at different time intervals using the millis() function without using the delay() function.

2. Project Objectives

- Understand blocking and non-blocking programming.
- Implement time-based operations using millis().
- Execute multiple tasks independently.
- Avoid using delay() in the main loop.

3. Hardware and Software Requirements

Hardware

- Arduino Uno (simulated)

Software

- Wokwi Online Simulator
- GitHub

No external hardware connections are required for this simulation.

4. Project Features

- LED changes its state every 500 milliseconds.
- Serial Monitor displays a message every 1000 milliseconds.
- Uses millis() for time tracking.
- No delay() function in the main loop.

5. How to Run

1. Open https://wokwi.com/
2. Create a new Arduino Uno project.
3. Open the sketch.ino file.
4. Copy the Arduino code into the editor.
5. Start the simulation.
6. Open the Serial Monitor.
7. Observe the LED and serial messages.

6. Working Principle

The millis() function returns the elapsed time in milliseconds since the Arduino started running.

The program checks elapsed time independently for each task. When the specified interval is reached, the corresponding operation executes.

This allows multiple tasks to operate without blocking the main program loop.

7. Expected Output

- LED toggles every 500 milliseconds.
- Serial message prints every 1000 milliseconds.

8. Conclusion

This project demonstrates non-blocking programming using Arduino millis(). It allows multiple operations to execute at different time intervals without using delay().

9. By

kesava Karuppasamy S
