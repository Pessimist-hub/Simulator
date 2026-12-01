# Simulator pentru curățarea insulei — Laboratorul 6

Ramura `lab06` adaugă documentație API generată cu Doxygen și teste pentru
modelele de date și stocarea hărții. Proiectul rămâne o aplicație demonstrativă
în consolă; nu este jocul 3D interactiv din ramura `playgame`.

## Ce include

- Biblioteci statice pentru `Point`, `Item`, `Player` și `Map`.
- Stocarea și încărcarea hărții prin SQLite (`SQLiteMapStorage`).
- Teste pentru constructori, atribuire, comparații, fluxuri, operații de bază
  ale hărții și salvarea/încărcarea în SQLite.
- Comentarii Doxygen în limba română pentru interfața claselor.

## Cerințe

În MSYS2 UCRT64 sunt necesare GCC, GNU Make, SQLite 3 și Doxygen. Instalează-le
cu:

```sh
pacman -S --needed git make mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-sqlite3 mingw-w64-ucrt-x86_64-doxygen
```

## Construire și rulare

Clonează ramura și construiește aplicația:

```sh
git clone --branch lab06 --single-branch https://github.com/Pessimist-hub/Simulator.git
cd Simulator
make clean
make
./IslandCleaner.exe
```

Makefile-ul creează bibliotecile statice și executabilul `IslandCleaner.exe`.
Baza de date `island_cleaner.db` se creează în directorul curent și este
ignorată de Git.

## Teste

Rulează testele automate cu:

```sh
make test
```

La succes, rezultatul include:

```text
All model tests passed.
```

## Documentație API

Generează paginile HTML cu:

```sh
doxygen Doxyfile
```

Documentația este generată în `docs/html`. Fișierul `docs/index.html` redirecționează
către pagina principală. Pentru GitHub Pages, configurează publicarea din
ramura `lab06`, directorul `/docs`; site-ul este disponibil la
[pessimist-hub.github.io/Simulator](https://pessimist-hub.github.io/Simulator/).

Doxygen poate afișa un avertisment că traducerea română nu a fost actualizată
în versiuni recente; comentariile API din proiect rămân în română.
