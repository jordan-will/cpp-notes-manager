# Notes Manager

A simple command-line notes application developed in C++ as part of my C++ learning journey.

## Features

* Add notes to a text file
* View previously saved notes
* Persistent storage using file handling

## Concepts Practiced

* Object-Oriented Programming (OOP)
* Composition
* RAII (Resource Acquisition Is Initialization)
* File handling with `std::fstream`
* Exception handling
* STL containers (`std::vector`, `std::string`)
* Class separation and responsibility management
* Header/source file organization
* Build automation with Makefile

## Project Structure

```text
├── Makefile
├── README.md
├── data
│   └── notes.txt
├── include
│   ├── App.hpp
│   ├── FileManager.hpp
│   └── NoteManager.hpp
├── notes
└── src
    ├── App.cpp
    ├── FileManager.cpp
    ├── NoteManager.cpp
    └── main.cpp
```

### Directory Overview

* `src/` – source code implementation
* `include/` – class declarations and interfaces
* `data/` – persistent application data
* `notes` – compiled executable
* `Makefile` – build automation
* `README.md` – project documentation

## Build

```bash
make
```

## Run

```bash
make run
```

## Author

Jordan Willian

contact: jordan.willian.mp@gmail.com
