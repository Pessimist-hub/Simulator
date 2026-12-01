# Island Cleaner Simulator — Laboratorul 4

Ramura `lab04` demonstrează folosirea bibliotecii standard C++ și a
containerelor și algoritmilor STL în proiectul Island Cleaner. Este o
demonstrație în consolă, nu jocul 3D interactiv din ramura `playgame`.

## Cerințe demonstrate

- `std::vector<Item>` păstrează deșeurile din hartă, iar `std::string`
  păstrează numele obiectelor.
- Operatorii `>>` și `<<` folosesc fluxurile standard pentru citirea și
  afișarea datelor.
- Referințele constante sunt folosite pentru parametrii care nu trebuie
  modificați; `GameEngine` deține componentele sale prin `std::unique_ptr`.
- Algoritmii STL includ transformarea, sortarea, copierea, compararea și
  căutarea numelor de obiecte (`std::transform`, `std::sort`, `std::copy`,
  `std::equal`, `std::find_if`). Harta folosește și `std::count_if` și
  `std::remove_if`.

`Main.cpp` afișează rezultatele acestor operații. Unele funcții de joc rămân
schelet: deplasarea și cumpărarea upgrade-urilor din `Player`, citirea reală a
intrării din `EventListener`, precum și redarea și sunetul.

## Construire și rulare

În MSYS2 UCRT64, sunt necesare Git, GNU Make și compilatorul GCC:

```sh
pacman -S --needed git make mingw-w64-ucrt-x86_64-gcc
```

Clonează ramura și rulează demonstrația:

```sh
git clone --branch lab04 --single-branch https://github.com/Pessimist-hub/Simulator.git
cd Simulator
make clean
make
./IslandCleaner.exe
```

Executabilul generat este `IslandCleaner.exe`. Rulează `make clean` înainte de
recompilare pentru a elimina fișierele obiect și executabilul anterior.
