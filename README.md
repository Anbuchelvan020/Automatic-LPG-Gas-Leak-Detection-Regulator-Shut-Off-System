# 🔥 Automatic LPG Gas Leak Detection & Regulator Shut-Off System

> **Detect early. Alert instantly. Respond automatically.**

An Arduino-based safety prototype that continuously monitors for LPG leaks using an **MQ-2 gas sensor**. When the gas level crosses a set threshold, it sounds a **buzzer**, switches on an **exhaust fan**, and rotates a **servo motor** to demonstrate an automatic regulator shut-off. When the air clears, everything returns to normal on its own.

Built by **Team Tech Dragons** for the **FUSION Hackathon** (Safety & Security · IoT / Embedded).

---

## 📌 Problem Statement

LPG leaks are dangerous and often go unnoticed:

- **Hidden leaks:** damaged pipes, loose joints and faulty regulators.
- **Nobody home:** leaks can build up while people are away.
- **Alarm only:** traditional alarms warn but never stop the gas.
- **Slow response:** delay means fire, explosion and health risks.

This project demonstrates an intelligent leak detection and emergency response system that identifies a potential leak, alerts immediately, and shows an automatic shut-off.

---

## ⚙️ How It Works

| Stage | Action |
|-------|--------|
| 1. **Monitor** | Arduino reads the MQ-2 sensor continuously (every 500 ms). |
| 2. **Detect** | The reading is compared with a threshold (`gasThreshold`). |
| 3. **Alert** | Buzzer sounds and the exhaust fan turns ON. |
| 4. **Shut-off** | Servo rotates from `0°` to `90°` to simulate closing the regulator. |
| 5. **Reset** | When the reading falls below the threshold, the system returns to normal. |

```
        ┌────────────┐
        │  MQ-2 Gas  │
        │   Sensor   │
        └─────┬──────┘
              │ analog (A3)
        ┌─────▼──────┐   gas > threshold?   ┌──────────────┐
        │ Arduino Uno├──────── YES ────────►│ Buzzer  ON   │
        │            │                      │ Fan     ON   │
        │            │                      │ Servo → 90°  │
        │            │──────── NO ─────────►│ All reset    │
        └────────────┘                      └──────────────┘
```

---

## 🧰 Components Used

| Component | Qty | Purpose |
|-----------|-----|---------|
| Arduino Uno | 1 | Main controller |
| MQ-2 Gas Sensor | 1 | LPG / smoke / combustible gas detection |
| Buzzer | 1 | Audible alert |
| Fan (exhaust) | 1 | Ventilation when gas is detected |
| SG90 Servo Motor | 1 | Simulated regulator shut-off |
| Breadboard & jumper wires | – | Connections |

Estimated cost: **about ₹1,250**.

---

## 🔌 Pin Connections

| Component | Arduino Pin |
|-----------|-------------|
| MQ-2 (AO) | `A3` |
| Buzzer (+) | `D8` |
| Fan | `D7` |
| Servo (signal) | `D13` |

All modules share **5V** and **GND**. Buzzer (−) goes to GND.

> ⚠️ **Fan note:** a DC fan can draw more current than an Arduino pin can supply (max ~20 mA). Drive it through a transistor/MOSFET or a relay module, with a flyback diode for a DC motor. The same applies if the servo draws noticeable current: power it from a stable 5V source with a common GND.

---

## 🚀 Getting Started

### 1. Clone the repository
```bash
git clone https://github.com/<your-username>/LPG-Gas-Leak-Detection.git
cd LPG-Gas-Leak-Detection
```

### 2. Upload the code
1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Open `LPG_Gas_Leak_Detection/LPG_Gas_Leak_Detection.ino`.
3. Select **Tools → Board → Arduino Uno** and the correct **Port**.
4. Click **Upload**. The `Servo` library is built in, so there is nothing extra to install.

### 3. Monitor the output
Open **Serial Monitor** at **9600 baud**:

```
Gas Detection System Started
Gas Level: 62
Air Quality Normal
Gas Level: 187
WARNING! GAS LEAKAGE DETECTED
```

---

## 🎛️ Calibration

- **Warm-up:** the MQ-2 needs a few minutes (ideally longer on first use) to heat up and stabilize before readings are reliable.
- **Threshold:** the default is `gasThreshold = 100` (on Arduino's 0–1023 scale). Note your clean-air reading from the Serial Monitor and set the threshold comfortably above it to avoid false alarms.

```cpp
int gasThreshold = 100;   // adjust to your sensor and environment
```

---

## 🎬 Demo Plan (2 minutes)

1. Start in **normal** state: buzzer and fan off, servo at `0°`.
2. Bring a safe test source near the sensor (e.g. an unlit lighter's gas, in a ventilated area) so the reading crosses the threshold: buzzer and fan turn ON.
3. The servo swings to `90°` (simulated shut-off).
4. Move the source away; the reading drops and the system resets.

> The project slides also describe a safe **potentiometer demo mode** that simulates the sensor without any real gas. That would need a small code change to read the potentiometer instead of the MQ-2.

---

## ✅ Advantages

- Early warning of potential LPG leaks
- Audible alert plus automatic ventilation
- Demonstrates an automatic shut-off response
- Low cost and built from off-the-shelf parts
- Simple, readable code that is easy to extend

## ⚠️ Limitations

- MQ-2 also reacts to smoke and other gases
- Servo only **simulates** shut-off; it does not operate a real regulator
- Sensor needs warm-up and calibration
- Prototype only, **not certified** for real deployment
- No battery backup or remote alerts yet

> **Safety disclaimer:** this is an educational prototype. Real installations need certified gas detectors and professionally engineered shut-off equipment.

---

## 🏠 Applications

- Residential kitchens
- Hotels and restaurants
- Commercial cooking areas
- LPG storage awareness
- Industrial safety education and training

---

## 🔮 Future Scope

- [ ] Mobile notifications via an IoT platform (ESP8266 / ESP32)
- [ ] LCD display for live sensor readings
- [ ] Battery backup for power cuts
- [ ] Certified automatic gas isolation (solenoid valve)
- [ ] Event logging of detected leaks
- [ ] Status LEDs (green = normal, red = leak)

---

## 👥 Team Tech Dragons

- Anbuchelvan V
- Shiv Harneesh U P
- Dhivakar G K
- Harendra S
- Vikas K

---

## 📁 Repository Structure

```
LPG-Gas-Leak-Detection/
├── LPG_Gas_Leak_Detection/
│   └── LPG_Gas_Leak_Detection.ino
├── .gitignore
└── README.md
```

> The sketch folder name must match the `.ino` file name for the Arduino IDE to open it.

---

## 📄 License

Add a license of your choice (e.g. [MIT](https://choosealicense.com/licenses/mit/)) before publishing if you want others to reuse the project.
