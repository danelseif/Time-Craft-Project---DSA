# TimeCraft (C++ Console Version)

TimeCraft is a simple console-based productivity planner written in C++.  
It helps users make better use of their free time by recommending hobbies and generating a weekly schedule based on their preferences.

## Features
- Accepts user input for available free time (hours per week)
- Allows selection of hobby category (Physical, Intellectual, Creative)
- Allows selection of difficulty level (Beginner, Intermediate, Advanced)
- Recommends suitable hobbies
- Generates a weekly schedule with distributed hours

## How It Works
The program takes user input and matches it with predefined hobby data stored using maps and vectors.  
It then distributes the total available time across the days of the week and assigns activities accordingly.

## Data Structures Used
- `map` → stores hobbies categorized by type and difficulty  
- `vector` → stores lists of hobbies and days of the week  

## How to Run

### 1. Compile the program
