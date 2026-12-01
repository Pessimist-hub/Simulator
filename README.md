# Island Cleaner Simulator — Laboratorul 3

Lab 3 extinde structurile proiectului cu constructori și operatori pentru
copiere, atribuire, comparație și fluxuri de intrare/ieșire. Este adăugată și
interfața abstractă `AbstractRenderer`.

## Ce demonstrează proiectul

| Structură | Constructori | Operatori |
|---|---|---|
| `Point` | Implicit, cu parametri, de copiere | `=`, `==`, `!=`, `>>`, `<<` |
| `Item` | Implicit, cu parametri, de copiere | `=`, `==`, `!=`, `>>`, `<<` |
| `Player` | Implicit, cu parametri, de copiere | `=`, `==`, `!=`, `>>`, `<<` |
| `Map` | Implicit, cu parametri, de copiere | `=`, `==`, `!=`, `>>`, `<<` |

- Constructorii inițializează datele obiectelor; constructorul de copiere
  creează o copie, iar `operator=` atribuie valorile unui obiect existent.
- `==` și `!=` compară obiectele pe baza câmpurilor lor.
- `>>` și `<<` permit citirea și afișarea cu fluxurile standard. Pentru `Map`,
  ordinea datelor este: lățime, adâncime, număr de obiecte, apoi obiectele.
  Numele unui obiect se citește ca un singur cuvânt.
- `AbstractRenderer` declară operațiile virtuale pure de redare și are un
  destructor virtual. `Renderer` implementează interfața.

## Exemplu

```cpp
Point first(1, 2, 3);
Point copy = first;
Point assigned;
assigned = first;

std::cout << copy << '\n';       // 1 2 3
std::cout << (first == assigned) << '\n'; // 1

Item bottle("Bottle", Point(2, 0, 5), 10);
std::cout << bottle << '\n';     // Bottle 2 0 5 10
```

`Main.cpp` demonstrează constructorii, operatorii și citirea unei hărți, apoi
apelează motorul jocului. Aceasta este o demonstrație în consolă, nu jocul 3D
interactiv din ramura separată `playgame`.

## Construire și rulare

Este necesar un compilator `g++` compatibil cu C++17 și GNU Make. În MSYS2
UCRT64, instalează instrumentele dacă lipsesc:

```sh
pacman -S --needed git make mingw-w64-ucrt-x86_64-gcc
```

Clonează ramura și construiește proiectul din directorul repository-ului:

```sh
git clone --branch lab03 --single-branch https://github.com/Pessimist-hub/Simulator.git
cd Simulator
make clean
make
./IslandCleaner.exe
```

După modificarea unui header `.hpp`, rulează `make clean` înainte de `make`,
pentru a recompila fișierele care depind de el. Executabilul și fișierele
obiect sunt generate local.

## Fișiere principale

- `Point.*`, `Item.*`, `Player.*`, `Map.*` — datele jocului și operatorii lor.
- `AbstractRenderer.hpp`, `Renderer.*` — interfața și implementarea redării.
- `Main.cpp` — exemplele din consolă și apelul motorului.
- `Makefile` — regulile de compilare și curățare.
- `prompts_lab03.md` — rezumatul prompturilor folosite la laborator.
