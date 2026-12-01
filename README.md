# Archimedes Cone

A C++ program that models Archimedes' cone: a cone, a sphere and a cylinder with the same radius and a height equal to twice the radius. The program calculates the volume of each shape and proves that the ratio between the volumes is 1 : 2 : 3.

## Project Goals
- Apply object-oriented programming concepts through a simple geometric example
- Calculate the volume of a cone, a sphere and a cylinder
- Prove Archimedes' ratio numerically for any radius entered by the user

## OOP Concepts Applied
- **Classes and Objects:** four classes: `shape`, `cone`, `sphere` and `cylinder`. In `main`, one object is created from each shape.
- **Encapsulation and Access Specifiers:** the radius and name are `protected` so only child classes can use them, the height is `private` inside the cone and cylinder, and the functions are `public`.
- **Constructors and Destructors:** the constructor prints a message when a shape is created, and the destructor prints a message when it is deleted.
- **Inheritance:** `cone`, `sphere` and `cylinder` inherit from `shape`.
- **Polymorphism:** `volume()` is a `virtual` function in `shape`. Each shape overrides it with its own formula, and it is called for all shapes in the same way through an array of `shape` pointers.
- **Function Overloading:** the cone has two constructors: one takes only the radius (the height is calculated automatically), and the other takes the radius and the height.

## Compile and Run

    g++ main.cpp -o archimedes
    ./archimedes

On Windows, run it with: `archimedes.exe`

## How to Use
1. Run the program
2. Enter the radius
3. The program displays the volume of each shape, then the ratio 1 : 2 : 3
