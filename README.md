# Bluetooth-Based Smart Home Appliance Control System Using Android Smartphone

## 1. Project Overview

The Bluetooth-Based Smart Home Appliance Control System Using Android Smartphone is an Embedded Systems project developed using the LPC21xx (ARM7) microcontroller.

The main objective of this project is to control home electrical appliances such as a bulb and fan using an Android smartphone through Bluetooth communication.

The system provides two operating modes:

1. **Bluetooth Mode:** Controls electrical appliances wirelessly using an Android smartphone through Bluetooth communication.
2. **Manual Mode:** Controls electrical appliances using physical push buttons.

The user can switch between these two modes using a dedicated mode selection switch (SW3). An LCD display indicates the currently selected operating mode.

This project demonstrates the practical implementation of Embedded C programming, UART communication, GPIO interfacing, and LCD interfacing.

---

## 2. Project Objectives

- To develop a Bluetooth-based home automation system.
- To control electrical appliances using an Android smartphone.
- To implement manual appliance control using push buttons.
- To understand UART serial communication.
- To interface an LCD with the LPC21xx microcontroller.
- To understand GPIO operations using Embedded C.
- To implement multiple operating modes in an embedded system.
- To gain practical experience in microcontroller-based hardware development.

---

## 3. Hardware Requirements

| S.No | Component | Quantity |
|---|---|---|
| 1 | LPC21xx ARM7 Microcontroller Development Board | 1 |
| 2 | Bluetooth Module (HC-05 or compatible) | 1 |
| 3 | Android Smartphone | 1 |
| 4 | 16x2 LCD Display | 1 |
| 5 | Push Buttons | 3 |
| 6 | Bulb / LED | 1 |
| 7 | Fan / DC Motor | 1 |
| 8 | Relay Driver Circuit | As required |
| 9 | Power Supply | 1 |
| 10 | Connecting Wires | As required |

---

## LPC21xx ARM7 Development Board

![LPC21xx ARM7 Development Board](Images/lpc2129.webp.jpg)

**Figure 1:** LPC21xx ARM7 Development Board used for project implementation.

## 4. Software Requirements

- Embedded C Programming Language
- Keil µVision IDE
- Flash Magic
- LPC21xx Microcontroller Header Files
- Android Bluetooth Terminal Application
- UART Serial Communication

---

## 5. Pin Configuration

### 5.1 GPIO Pin Configuration

| Microcontroller Pin | Component | Function |
|---|---|---|
| P0.14 | SW1 | Bulb Control Switch |
| P0.15 | SW2 | Fan Control Switch |
| P0.16 | SW3 | Mode Selection Switch |
| P0.17 | Bulb | Bulb Output Control |
| P0.18 | Fan | Fan Output Control |
| P0.19 | Mode | Mode Indicator |

### 5.2 UART0 Configuration

| Parameter | Configuration |
|---|---|
| Communication Protocol | UART |
| UART Channel | UART0 |
| Baud Rate | 9600 |
| Communication Mode | Serial Communication |
| Bluetooth Interface | UART0 TXD and RXD |

---

## 6. Block Diagram

```mermaid
flowchart TD

    A["Android Smartphone"]
    B["Bluetooth Module (HC-05)"]
    C["UART0 Communication"]
    D["LPC21xx ARM7 Microcontroller"]

    E["SW1 - Bulb Control"]
    F["SW2 - Fan Control"]
    G["SW3 - Mode Selection"]

    H["16x2 LCD Display"]
    I["Output Control"]
    J["Bulb"]
    K["Fan"]

    A --> B
    B --> C
    C --> D

    E --> D
    F --> D
    G --> D

    D --> H
    D --> I

    I --> J
    I --> K

    style A fill:#BBDEFB,stroke:#1565C0,color:#000
    style B fill:#BBDEFB,stroke:#1565C0,color:#000
    style C fill:#FFF9C4,stroke:#F9A825,color:#000
    style D fill:#C8E6C9,stroke:#2E7D32,color:#000
    style H fill:#E1BEE7,stroke:#7B1FA2,color:#000
    style I fill:#FFE0B2,stroke:#EF6C00,color:#000
    style J fill:#FFCDD2,stroke:#C62828,color:#000
    style K fill:#FFCDD2,stroke:#C62828,color:#000
```

## 7. Project Working Animation

![Project Working Animation](Images/project-working.gif)

**Figure 2:** Animated demonstration of Bluetooth and manual control of home appliances using the LPC21xx ARM7 microcontroller.
