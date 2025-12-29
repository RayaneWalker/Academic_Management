# SchoolMate - School Management System

A desktop application for professors and school administrators to efficiently manage student information, grades, and attendance records.

## Features

- Student Management: Add, update, delete, and view student records with contact information
- Grade Tracking: Record and manage student grades (0-20 scale) by subject and date
- Attendance System: Track student absences with reasons and justification status
- Secure Login: Database-authenticated user access
- Intuitive Interface: Clean tabbed interface for easy navigation

## Technology Stack

- **Framework**: Qt 6 (C++)
- **Database**: MySQL
- **UI**: Qt Designer (.ui files)
- **Architecture**: MVC pattern with separate database layer

## Requirements

- Qt 6.x or higher
- MySQL Server
- Qt SQL module (QMYSQL driver)

## Database Schema

The application requires the following MySQL tables:
- users - Authentication
- students - Student information
- grades - Academic records
- absences - Attendance tracking

## Getting Started

1. Clone the repository
2. Set up MySQL database with required tables
3. Configure database connection in database.cpp
4. Build and run with Qt Creator
