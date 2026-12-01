# Island Cleaner Simulator — Laboratorul 1

Proiectul începe cu modelarea în C++ a unui simulator în care jucătorul
curăță o insulă de deșeuri. Această ramură definește structurile și
interfețele de bază pentru etapele următoare.

## Conceptul jocului

Jucătorul explorează o insulă poluată și adună deșeurile. Ideile de deplasare,
colectare, monede, upgrade-uri și finalizare a jocului descriu direcția
proiectului; ele nu reprezintă un joc funcțional în această etapă.

## Modelul de date

| Structură | Rol |
|---|---|
| `Point` | Reprezintă coordonate 3D (`x`, `y`, `z`) și calculează distanța dintre puncte. |
| `Item` | Păstrează numele, poziția și valoarea unui obiect de pe insulă. |
| `Player` | Păstrează poziția, monedele, viteza și raza de colectare; declară acțiuni pentru jucător. |
| `Map` | Păstrează dimensiunile insulei și colecția de obiecte de tip `Item`. |

Sunt schițate și interfețele `GameEngine`, `EventListener`, `Renderer` și
`AudioController`, care separă logica jocului, intrarea, afișarea și sunetul.

## Fișiere

- Fișierele `.hpp` descriu structurile și interfețele proiectului.
- `prompts_lab01.md` conține rezumatul solicitărilor folosite pentru această
  etapă.

## Starea proiectului

Ramura `lab1` conține declarațiile inițiale, nu o aplicație executabilă:
nu include implementările `.cpp`, un `Main.cpp` sau un `Makefile`. Codul nu se
compilează și nu se rulează ca joc în această etapă. Implementarea continuă
în ramurile laboratoarelor următoare.
