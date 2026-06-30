# Event-Driven Embedded Security System (MSP430G2553)

## 📌 Overview
This project implements an event-driven embedded system using the MSP430G2553 microcontroller. It demonstrates interrupt-based input handling, Timer_A-based scheduling, and finite state machine (FSM) design for real-time system behavior.

The system simulates a simple security controller with multiple states such as ARMED, DISARMED, and ALERT.

---

## ⚙️ Features
- Interrupt-driven button input (no polling)
- Timer_A based periodic system updates
- Finite State Machine (FSM) implementation
- Low-power embedded design approach
- LED-based system state indication

---

## 🧠 System States
- **ARMED** → System active and monitoring (Green LED ON)
- **DISARMED** → System inactive (LEDs OFF)
- **ALERT** → Triggered state (Red LED blinking)

---

## 🔌 Hardware Used
- MSP430G2553 LaunchPad
- On-board LEDs (P1.0, P1.7)
- On-board switch (P1.3)

---

## 💡 Concepts Used
- Embedded C programming
- GPIO interrupts
- Timer_A peripheral
- Finite State Machine (FSM)
- Event-driven architecture

---

## 🚀 How it Works
1. System starts in ARMED state.
2. Button press triggers interrupt.
3. State transitions occur based on events.
4. Timer ISR updates LED behavior based on current state.

---

## 📈 Learning Outcome
- Understanding of interrupt-driven embedded systems
- Implementation of real-time state machines
- Hands-on experience with MSP430 peripherals

---

## 👩‍💻 Author
Pankhudi Pandey
