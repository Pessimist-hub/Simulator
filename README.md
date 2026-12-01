# Island Cleaner Simulator — Laboratorul 2

Această etapă extinde structurile proiectate în Lab 1 cu fișiere de
implementare `.cpp` și un `Makefile`. Proiectul folosește C++17 și separă
datele jocului de componentele motorului.

## Componente

| Componentă | Responsabilitate |
|---|---|
| `Point`, `Item`, `Player`, `Map` | Reprezintă poziții, obiecte, jucătorul și harta insulei. |
| `EventListener` | Delimitează preluarea evenimentelor de intrare. |
| `Renderer` | Delimitează afișarea hărții și a interfeței. |
| `AudioController` | Delimitează gestionarea sunetelor. |
| `GameEngine` | Inițializează harta și pornește demonstrația motorului. |

În Lab 2, motorul afișează mesaje de inițializare și rulare în consolă.

> **Notă:** această etapă verifică structura și compilarea proiectului; nu
> reprezintă încă jocul 3D interactiv. Funcționalitățile complete de deplasare,
> colectare, randare și sunet nu sunt implementate aici.

## Construire și rulare

Este necesar un compilator `g++` compatibil cu C++17 și GNU Make. În MSYS2
UCRT64, instalează instrumentele dacă lipsesc:

```sh
pacman -S --needed git make mingw-w64-ucrt-x86_64-gcc
```

Clonează ramura și construiește proiectul din directorul repository-ului:

```sh
git clone --branch lab2 --single-branch https://github.com/Pessimist-hub/Simulator.git
cd Simulator
make clean
make
./IslandCleaner.exe
```

Executabilul generat este `IslandCleaner.exe`. Fișierele obiect `.o` și
executabilul sunt rezultate locale ale compilării.

## Organizarea codului

Fiecare clasă are un header `.hpp` și, unde este cazul, un fișier de
implementare `.cpp`. `Makefile` descrie compilarea și legarea programului,
iar `Main.cpp` pornește `GameEngine`.
