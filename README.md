# Football Club Manager

## Project Description
Football Club Manager is a simple C++ project designed to manage football club players. The program allows users to add players, display player information, and search for a specific player.

## Project Objectives
- Manage football club player records.
- Demonstrate Object-Oriented Programming concepts.
- Provide a simple and user-friendly console interface.
- Practice C++ programming skills.

## OOP Concepts Applied

### Classes and Objects
- person
- player
- coach
- footballclub

### Encapsulation
Data members such as name, age, position, and goals are stored inside classes using access modifiers.

### Constructors and Destructors
Constructors are used to initialize objects.
Destructors are used to destroy objects when they are no longer needed.

### Inheritance
player and coach classes inherit from the person class.

### Polymorphism
The display() function is declared virtual in the base class and overridden in derived classes.

### Function Overloading
The addgoal() function is overloaded:
- addgoal()
- addgoal(int num)

### Access Modifiers
- private
- protected
- public

## Features
- Add new players.
- Display all players.
- Search for a player by name.
- Store player information using vectors.

## How to Compile

g++ main.cpp -o footballclub

## How to Run

./footballclub

## Author
Ahmed Wameed Hikmat
