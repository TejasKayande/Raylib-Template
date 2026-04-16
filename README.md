# Raylib C/C++ Template (CMake-based)

A minimal, ready-to-use template for building Raylib projects using CMake.
Clone it, build it, and start coding — no dependency hunting or setup headaches.

---

## Features

* Preconfigured **Raylib setup**
* Clean **project structure**
* Cross-platform via **CMake**
* Easy to fork and reuse
* No global installs required (dependencies included locally)

---

## Project Structure

```
root/
│
├── dependencies/     # External libraries (Raylib, etc.)
│
├── source/           # Your game/application source code
│   └── main.c / main.cpp
│
├── CMakeLists.txt    # Build configuration
│
└── README.md         # You are here
```

---

##  Requirements

Make sure you have the following installed:

* CMake (>= 3.x)
* A C/C++ compiler:

  * GCC / Clang (Linux, macOS)
  * MSVC / MinGW (Windows)

---

##  Build Instructions

### 1. Clone the repository

```bash
git clone <your-repo-url>
cd <repo-folder>
```

### 2. Create a build directory

```bash
mkdir build
cd build
```

### 3. Generate build files

```bash
cmake ..
```

### 4. Build the project

```bash
cmake --build .
```

---

##  Run

After building, run the generated executable:

```bash
./<executable-name>
```

(On Windows, this will be `.exe`)

---

## Dependencies

All required dependencies (including Raylib) are stored in the `dependencies/` folder.

This means:

* No system-wide installation required
* Consistent builds across machines
* Easy portability

---

## How to Use

1. Replace or edit files inside `source/`
2. Add new `.c` / `.cpp` files as needed
3. Update `CMakeLists.txt` if you add new files

---

## Customization

You can:

* Add more libraries to `dependencies/`
* Extend the CMake configuration
* Switch between C and C++ easily

---

## Notes

* Keep external libraries isolated inside `dependencies/`
* Avoid modifying dependency source unless necessary
* Prefer adding your logic inside `source/`

---

## Goal of This Template

This template is designed to eliminate setup friction.

You should be able to:

> Clone → Build → Run → Start Developing

If you find yourself debugging setup instead of writing code, something is wrong — this repo is meant to prevent that.

---

## Future Improvements (Optional Ideas)

* Preconfigured debug/release profiles
* Asset folder structure
* Hot-reload support
* Cross-platform scripts

---