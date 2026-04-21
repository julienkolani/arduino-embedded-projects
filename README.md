# Arduino Embedded Projects

A collection of Arduino and PlatformIO embedded systems projects covering PWM LED intensity control, servo motor control, LCD and OLED display integration, RGB LED control, photoresistor-based sensing, DC motor control, stepper motor control (AccelStepper library), and ultrasonic distance measurement.

## Features

- PWM-based LED intensity control
- Servo motor positioning
- LCD and OLED display integration
- RGB LED color control
- Photoresistor light sensing
- DC motor speed and direction control (Moteur)
- Stepper motor control with AccelStepper (StepMotor)
- Ultrasonic distance measurement (HC-SR04)

## Tech Stack

- Arduino (C/C++)
- PlatformIO (build system for Moteur and StepMotor)
- AccelStepper library
- Standard Arduino libraries (Wire, LiquidCrystal, Adafruit SSD1306)

## Setup

### Arduino IDE projects

Open the `.ino` file in the relevant folder with the Arduino IDE and upload to your board.

### PlatformIO projects (Moteur, StepMotor)

```bash
cd Moteur   # or StepMotor
pio run
pio run --target upload
```

## Project Structure

```
AnalogWrite/        # PWM LED intensity, servo, LCD, OLED, RGB, photoresistor sketches
LedOnOff/           # Basic LED on/off sketch
Moteur/             # DC motor control (PlatformIO)
StepMotor/          # Stepper motor control with AccelStepper (PlatformIO)
UltraSongSensor/    # Ultrasonic distance measurement sketch
```
