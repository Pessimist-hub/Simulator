# Island Cleaner Simulator — Laboratorul 5

Ramura `lab05` extinde demonstrația C++ cu biblioteci statice pentru clasele
de date și cu SQLite pentru salvarea și încărcarea hărții. Programul rămâne o
demonstrație în consolă, nu un joc interactiv complet.

## Biblioteci și stocare

Makefile-ul construiește bibliotecile statice:

| Bibliotecă | Clasă |
|---|---|
| `libpoint.a` | `Point` |
| `libitem.a` | `Item` |
| `libplayer.a` | `Player` |
| `libmap.a` | `Map` |

`SQLiteMapStorage` salvează dimensiunile hărții și obiectele într-o bază de
date SQLite. La rulare, `Main.cpp` salvează o hartă cu două obiecte, o
încarcă din nou și verifică egalitatea cu harta originală. Fișierul
`island_cleaner.db` este creat în directorul curent; este ignorat de Git.

## Cerințe

- GCC (`g++`) cu suport C++17;
- GNU Make;
- SQLite 3 și fișierele de dezvoltare.

În MSYS2 UCRT64, instalează instrumentele necesare cu:

```sh
pacman -S --needed git make mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-sqlite3
```

## Construire și rulare

Clonează ramura și pornește demonstrația:

```sh
git clone --branch lab05 --single-branch https://github.com/Pessimist-hub/Simulator.git
cd Simulator
make clean
make
./IslandCleaner.exe
```

La rularea reușită, consola afișează:

```text
Map restored from SQLite: yes
```

`make clean` elimină fișierele obiect, bibliotecile statice și executabilul;
nu șterge baza de date. Fișierele de compilare și baza de date sunt artefacte
locale, nu surse care trebuie publicate în Git.
