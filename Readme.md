# 🔌 LED Blinking using 

A beginner-friendly **Embedded C / Arduino project** that toggles an LED connected to a GPIO pin every **1 second**.  
This project helps in understanding **GPIO control**, **delays**, and **basic microcontroller programming**.

---

## 📌 Project Overview

This project demonstrates how to control an LED using a digital GPIO pin on a microcontroller (Arduino-compatible).  
The LED turns **ON for 1 second** and **OFF for 1 second** continuously using a simple delay-based approach.

---

## 🧠 Concepts Covered

- GPIO pin configuration
- Digital output control
- Software delay
- Infinite loop execution
- Basic embedded system workflow

---

## ⚙️ Hardware Requirements

| Component | Quantity |
|---------|----------|
| Arduino Uno / Nano | 1 |
| LED | 1 |
| 220Ω Resistor | 1 |
| Breadboard | 1 |
| Jumper Wires | As needed |

---

## 🔌 Circuit Connection

| Arduino Pin | Connection |
|------------|------------|
| Digital Pin 13 | LED Anode (+) |
| GND | LED Cathode (–) via 220Ω resistor |

> ⚠️ **Note:** You can use any digital pin. Update the pin number in your source file accordingly.

---

## 🔄 Algorithm / Working Steps

1. Define the GPIO pin connected to the LED.
2. Configure the pin as OUTPUT.
3. Enter an infinite loop.
4. Turn the LED ON.
5. Wait for 1 second.
6. Turn the LED OFF.
7. Wait for 1 second.
8. Repeat forever.

---

---

## 📄 License

This project is licensed under the **MIT License** and is free to use for learning and educational purposes.