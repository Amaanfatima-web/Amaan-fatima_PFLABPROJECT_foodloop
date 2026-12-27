# FoodLoop – Smart Food Waste Redistribution System

**Course:** Programming Fundamentals (Lab Project)  
**Department:** Institute of Space Technology (IST), Islamabad  
**Technology:** C++ & Qt Widgets GUI  

---

## Project Overview
**FoodLoop** is a GUI-based C++ desktop application designed to reduce food waste by connecting food donors (restaurants, households, events) with registered recipients and welfare organizations. The system tracks available food items, prioritizes donations nearing expiration, matches them with recipient requests, and maintains persistent records using file handling.

---

## Key Features
* **Live Dashboard (`MainWindow`):** Displays real-time counts for **Available Food Items**, **Expiring Soon** items, and **Distributed** donations alongside live inventory tables.
* **Donor & Recipient Registration:** Built with Qt Widgets (`QLineEdit`, `QComboBox`, `QSpinBox`, `QDateEdit`) featuring strict input validation (empty fields, 10–13 digit contact verification, positive quantities, and duplicate checks).
* **Expiry Priority & Matching:** Automatically prioritizes food donations closest to their expiry date and matches them with compatible recipient requests.
* **Persistent Storage:** Saves and loads all donor, recipient, and distribution records automatically so data remains intact across sessions.

---

## Application Screenshots

### Main Dashboard
![Dashboard](p.jpg)

### Recipient & Donor Registration
![Form View 1](p1.jpg)
![Form View 2](p10.jpg)

---

## How to Run
1. Open **`foodloop.pro`** in **Qt Creator** (Qt 6 / MinGW 64-bit).
2. Configure the project kit and press **Build & Run (`Ctrl + R`)**.
