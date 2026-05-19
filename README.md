# Driving Information Display Application

## Introduction
This project is a console-based **Driving Information Display System** written in C++.

The application simulates basic vehicle information and driving control features such as user login, gear selection, speed control, safe distance warning, and reverse driving warning.

The main goal of this project is to practice **`OOP`** in C++, file handling, input validation, and basic logic design for a vehicle information system.

**Goal**: Understand how a simple driving information system works, practice C++ OOP, manage vehicle data using files, and design basic control logic for speed, gear shifting, and warning messages.

## Features

- Login with an 8-digit vehicle/user ID
- Store and read vehicle ID from `Infor_car.txt`
- Configure safe distance warning thresholds
- Store and read safe distance settings from `safe_distance.txt`
- Control gear modes:
  - `P` - Park
  - `R` - Reverse
  - `N` - Neutral
  - `D` - Drive
  - `Power Off`
- Control vehicle speed:
  - Increase speed
  - Decrease speed
  - Brake
- Display warning messages based on current speed
- Display warning when reversing at high speed
- Validate user input from the console

## Technologies
- C++
- OOP
- File handling with `fstream`
- Console application
---
## Architechture/Flow

### 1. Main Program Flow

```text
[main.cpp]
    ↓
[Create User]
    ↓
[Get User's Car]
    ↓
[Login with ID]
    ↓
[Set Safe Distance Warning Ranges]
    ↓
[Control Gear and Speed]
    ↓
[Display Driving Warning Messages]
```

The program starts by creating a `User` object.  
Each `User` owns a `Car` object.  
The `Car` handles login, safe distance configuration, gear control, speed control, and warning messages.

### 2. Gear Control Flow

```text
[Gear Menu]
    ├── P: Park mode
    ├── R: Reverse mode
    ├── N: Neutral mode
    ├── D: Drive mode
    └── Power Off
```

The user can select a gear mode from the console menu.

Some gear modes include safety checks.  
For example, the car should only shift to `P` or `N` when the current speed is `0`.

### 3. Speed Control Flow

```text
[Speed Control Menu]
    ├── Increase speed
    ├── Decrease speed
    ├── Brake
    └── Return to gear menu
```

The system updates the current speed based on the user's choice and displays warning messages according to the selected driving mode.

## Project Structure
```text
Driving-Information-Display-System/
│
├── main.cpp              # Application entry point
│
├── User.h/.cpp           # Manages the user object and owns a `Car` object
│
├── Car.h/.cpp            # Stores car information such as user ID, safe distance thresholds, and current speed. It also handles login, safe distance setup, gear/speed control, warning logic.
│
├── Common.h/.cpp         # Contains shared helper functions used by the `Car` class, such as displaying menus, controlling speed, checking warning conditions, and validating gear modes
│
├── IVI.h/.cpp            # A placeholder class for future in-vehicle infotainment features
│
├── Infor_car.txt         # Stores vehicle/user ID
│
└── safe_distance.txt     # Stores warning threshold values

```
### Data Storage Format

#### 1. Vehicle ID Storage

The project stores the vehicle/user ID in `Infor_car.txt`.

Example:

```text
ID: 46281139
```

| Field | Example | Description |
|:---:|:---:|---|
| ID | `46281139` | 8-digit vehicle/user ID used for login |

---

#### 2. Safe Distance Threshold Storage

The project stores safe distance warning thresholds in `safe_distance.txt`.

Example:

```text
60
80
100
```

Each line represents one speed threshold used by the warning logic.

| Line | Example | Description |
|:---:|:---:|---|
| 1 | `60` | First speed threshold |
| 2 | `80` | Second speed threshold |
| 3 | `100` | Third speed threshold |

The program uses these values to decide which warning message should be displayed based on the current vehicle speed.
## What I learn?

1. Create and use classes in C++.
2. Apply basic OOP concepts such as encapsulation and object composition.
3. Separate code into header files and source files.
4. Read data from files and write data to files.
5. Validate user input in a console application.
6. Implement basic vehicle logic such as gear shifting, speed control, and warning messages.
7. Organize a small C++ project into multiple modules.
8. Driving information display system can provide basic safety warnings based on vehicle speed.

## Future Improvement

1. Add more vehicle information such as fuel level, engine temperature, and warning lights.
2. Add a graphical UI.
3. Store vehicle settings in a structured format such as JSON or CSV.

## Author
- **Full Name**: Nguyen Kim Huy
- **Major**: Automotive Engineering Technology
- **Github**: ***https://github.com/n-k-huy***
