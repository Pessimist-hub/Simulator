# Simulator pentru curățarea insulei

Proiect C++ realizat pentru laboratoarele de programare. Jucătorul are ca scop
curățarea unei insule de obiecte de gunoi. Ramurile `lab03`–`lab06` extind
proiectul cu constructori și operatori, STL, biblioteci statice, stocare
SQLite, documentație și teste.

## Regulile jocului

1. Scopul jucătorului este să curețe insula de toate obiectele de gunoi.
2. Deșeurile au o poziție și o valoare în monede.
3. Jucătorul se deplasează pe insulă și colectează obiectele aflate în raza sa.
4. Monedele pot fi folosite pentru îmbunătățiri de viteză și rază de colectare.
5. Insula este curățată când nu mai rămân obiecte.

Acestea sunt regulile prevăzute pentru joc. Versiunea curentă este un prototip
de consolă pentru laboratoare; mișcarea și redarea interactivă nu sunt încă
implementate complet.

## Dependențe

- Windows cu MSYS2 UCRT64 (sau un mediu compatibil cu GNU Make);
- `g++` cu suport C++17;
- GNU Make și GNU `ar`;
- SQLite 3, inclusiv header-ul `sqlite3.h` și biblioteca de dezvoltare;
- Doxygen pentru generarea opțională a documentației HTML.

În MSYS2 UCRT64, SQLite și Doxygen se pot instala astfel:

```sh
pacman -S mingw-w64-ucrt-x86_64-sqlite3 mingw-w64-ucrt-x86_64-doxygen
```

## Construire și rulare

Din directorul proiectului, în MSYS2 UCRT64:

```sh
make clean
make
./IslandCleaner.exe
```

Makefile-ul creează biblioteci statice pentru `Point`, `Item`, `Player` și
`Map`, apoi le leagă în aplicație împreună cu SQLite. Fișierele obiect,
arhivele și executabilele sunt generate local de Makefile.

## Teste

Testele pentru modelele de date și stocarea hărții folosesc aserțiuni din
biblioteca standard C++; nu este necesar un framework extern:

```sh
make test
```

Testele acoperă constructorii, atribuirea, comparațiile, fluxurile,
operațiile de bază ale hărții și salvarea/încărcarea prin SQLite.

## Documentație API

Fișierele header conțin comentarii Doxygen în limba română, cu metadate,
descrieri de clase și descrieri ale metodelor. Interfața generată este tot în
limba română. Pentru generarea paginilor HTML:

```sh
doxygen Doxyfile
```

Documentația HTML este păstrată în `docs/html`. Pentru a o publica pe GitHub
Pages, în setările repository-ului selectează **Settings → Pages → Deploy
from a branch**, ramura `lab06` și directorul `/docs`. După activare, pagina
va fi disponibilă la `https://pessimist-hub.github.io/Simulator/`.

## Structura principală

| Componentă | Responsabilitate |
|---|---|
| `Point` | Coordonate 3D și calculul distanței |
| `Item` | Numele, poziția și valoarea unui obiect |
| `Player` | Poziția, monedele și parametrii jucătorului |
| `Map` | Dimensiunile hărții și obiectele de pe insulă |
| `SQLiteMapStorage` | Salvarea și încărcarea hărții |
| `GameEngine` | Inițializarea și rularea jocului |
| `AbstractRenderer` / `Renderer` | Interfața și implementarea redării |
| `EventListener` | Preluarea evenimentelor de intrare |
| `AudioController` | Gestionarea sunetelor |
