# Solar System Simulation

This repository contains a simulation of the solar system, written in C++, with the aim to exercise applying Object-Oriented design and basic physics modeling.

The code is split into 3 `.cpp` files and 2 headers: `Vec3.h`, `Vec3.cpp`, `body.h`, `body.cpp`, and the main file.

* The Vec3 files contain the Vec3 class, a data structure used for 3D arrays, i.e., positions and velocities of the planets.
* The Body files describe the Body class, used for the planets and the Sun. The class stores a name, a mass, and an initial position and velocity. In its methods, I defined the acceleration update based on Newton's law of universal gravitation:

  $$F=G\frac{M_1 M_2}{r^2} \hat{r}$$

  The total force acting on a specific body is calculated by iterating through the list of all other planets in the system.
* The main starts by reading the planet data from `PlanetList.txt`. After that, it starts the simulation (declared at the top) and prints the positions for each planet at each time step in a file named after the planet (e.g., `Earth.txt`).

Lastly, I used a Python script to read all the position files and make an `.mp4` file of the simulation, to see the planets orbiting around the Sun.

https://github.com/user-attachments/assets/dc994d94-cc2f-4cef-ab95-d5f58c8b84b8

