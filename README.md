# Academic Management System

A desktop **School / Academic Management System** built with **C++17**, **Qt 6**, and **MySQL**. It provides a database-authenticated login flow and a tabbed GUI for managing students, grades, and attendance (absences).

---

## Features

- **Database Authentication**: Validates user credentials against a MySQL `users` table before granting access to the main dashboard.
- **Student Management (`Students` tab)**:
  - View all student records (`ID`, `Name`, `Email`, `Phone`, `Class`).
  - Add, update, delete (with confirmation prompt), refresh, and clear student records.
  - Click any table row to populate the form fields for quick editing or deletion.
- **Grade Tracking (`Grades` tab)**:
  - Record and manage student grades on a `0–20` scale (`QSpinBox`) by `Student ID`, `Subject`, and `Date` (`yyyy-MM-dd` calendar picker).
  - Full CRUD actions (Add, Update, Delete, Refresh, Clear) with row-click selection.
- **Attendance & Absence Tracking (`Absences` tab)**:
  - Track student absences with `Student ID`, `Date` (`yyyy-MM-dd`), `Reason`, and `Status` (`Justified` / `Unjustified`).
  - Full CRUD actions (Add, Update, Delete, Refresh, Clear) with row-click selection.
- **Dedicated Database Layer**: Encapsulates MySQL connection handling, authentication, and CRUD operations inside the `Database` class (`database.h` / `database.cpp`).

---

## Tech Stack

- **Language**: C++17
- **GUI Framework**: Qt 6 (`Core`, `Gui`, `Widgets`, `Sql`) with Qt Designer (`.ui` forms)
- **Build System**: CMake (`>= 3.16`) with `AUTOUIC`, `AUTOMOC`, and `AUTORCC`
- **Database**: MySQL (`QMYSQL` Qt SQL driver)

---

## Project Structure

```text
Academic-Management/
├── CMakeLists.txt      # CMake build configuration (target: ProjectCpp)
├── main.cpp            # Application entry point (loads icon and launches LoginPage)
├── loginpage.h         # Login window header
├── loginpage.cpp       # Login validation, DB connection check, exit confirmation
├── loginpage.ui        # Login UI form (Qt Designer)
├── MainPage.h          # Main tabbed dashboard header
├── MainPage.cpp        # CRUD logic for Students, Grades, and Absences
├── MainPage.ui         # Main tabbed dashboard UI form (Qt Designer)
├── database.h          # Database wrapper class header
├── database.cpp        # MySQL connection and SQL query helpers
├── resources.qrc       # Qt resource manifest
├── icons/
│   └── appIcon.ico     # Application window icon
└── README.md
```

---

## Prerequisites

- **C++17-compatible compiler** (e.g., MSVC, MinGW, GCC, or Clang)
- **CMake** 3.16 or higher
- **Qt 6** (`Core`, `Gui`, `Widgets`, and `Sql` modules)
- **MySQL Server**
- **Qt MySQL Driver (`QMYSQL`)** built/available for your Qt 6 installation

---

## Database Setup

No `.sql` migration file is included in the repository; the application expects a MySQL database named `school_management` with the following tables and columns (matching the queries in `database.cpp` and `MainPage.cpp`):

```sql
CREATE DATABASE IF NOT EXISTS school_management;
USE school_management;

CREATE TABLE users (
    id INT AUTO_INCREMENT PRIMARY KEY,
    username VARCHAR(100) NOT NULL UNIQUE,
    password VARCHAR(255) NOT NULL
);

CREATE TABLE students (
    id INT AUTO_INCREMENT PRIMARY KEY,
    name VARCHAR(150) NOT NULL,
    email VARCHAR(150) NOT NULL,
    phone VARCHAR(50),
    class VARCHAR(100)
);

CREATE TABLE grades (
    id INT AUTO_INCREMENT PRIMARY KEY,
    student_id INT NOT NULL,
    subject VARCHAR(150) NOT NULL,
    grade INT NOT NULL,
    date DATE NOT NULL
);

CREATE TABLE absences (
    id INT AUTO_INCREMENT PRIMARY KEY,
    student_id INT NOT NULL,
    date DATE NOT NULL,
    reason VARCHAR(255) NOT NULL,
    status VARCHAR(50) NOT NULL
);
```

> **Note:** `database.cpp` also includes `INSERT` and `UPDATE` helper branches for a `classes` table (`id`, `class_name`, `teacher`, `room`, `schedule`), though there is currently no UI tab for managing classes in `MainPage`.

Insert an initial user so you can log in:

```sql
INSERT INTO users (username, password) VALUES ('admin', 'admin123');
```

### Default Connection Settings

In `database.cpp` (`Database::connect()`), the default MySQL connection is configured as:

- **Host**: `localhost`
- **Port**: `3306`
- **Database**: `school_management`
- **Username**: `root`
- **Password**: `""` (empty)

Update those values in `database.cpp` if your local MySQL configuration differs.

---

## Getting Started

1. **Clone the repository**

   ```bash
   git clone https://github.com/RayaneWalker/Academic-Management.git
   cd Academic-Management
   ```

2. **Set up the MySQL database** using the SQL statements above and adjust credentials in `database.cpp` if needed.

3. **Build and run**

   **Option A — Qt Creator:**
   - Open `CMakeLists.txt` in Qt Creator.
   - Select your Qt 6 kit, build the `ProjectCpp` target, and run.

   **Option B — CMake CLI:**

   ```bash
   cmake -B build -DCMAKE_PREFIX_PATH="/path/to/Qt/6.x.x/<compiler>"
   cmake --build build
   ```

   Then run the compiled `ProjectCpp` executable from the `build/` directory.
