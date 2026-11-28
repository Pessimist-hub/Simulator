/**
 * @file Map.hpp
 * @brief Datele hărții, operațiile de colectare și suportul pentru fluxuri.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <algorithm>
#include <iostream>
#include <vector>
#include "Item.hpp"

/** @brief Stochează dimensiunile hărții și obiectele care pot fi colectate. */
struct Map {
    /** @brief Lățimea hărții. */
    float width = 10.0f;
    /** @brief Adâncimea hărții. */
    float depth = 10.0f;
    /** @brief Obiectele de gunoi aflate pe hartă. */
    std::vector<Item> trash;

    /** @brief Construiește o hartă cu dimensiuni implicite. */
    Map();

    /**
     * @brief Construiește o hartă cu dimensiuni explicite.
     * @param _width Lățimea hărții.
     * @param _depth Adâncimea hărții.
     */
    Map(float _width, float _depth);

    /** @brief Construiește o copie a hărții. @param other Harta sursă. */
    Map(const Map& other);

    /** @brief Atribuie valorile altei hărți. @param other Harta sursă. @return Referință la această hartă. */
    Map& operator=(const Map& other);

    /** @brief Compară dimensiunile și conținutul hărților. @param other Harta de comparat. @return Adevărat dacă hărțile sunt egale. */
    bool operator==(const Map& other) const;

    /** @brief Compară dimensiunile și conținutul hărților. @param other Harta de comparat. @return Adevărat dacă hărțile diferă. */
    bool operator!=(const Map& other) const;

    /** @brief Adaugă pe hartă obiectele inițiale de gunoi. */
    void Init();

    /** @brief Numără obiectele care mai pot fi colectate. @return Numărul obiectelor cu valoare pozitivă. */
    int TrashLeft() const;

    /**
     * @brief Elimină obiectele aflate în raza de colectare a jucătorului.
     * @param playerPos Poziția jucătorului.
     * @param range Distanța maximă de colectare.
     * @return Numărul obiectelor eliminate.
     */
    int Collect(const Point& playerPos, float range);

    /** @brief Sortează obiectele descrescător după valoarea în monede. */
    void SortByValue();
};

/** @brief Citește dimensiunile și obiectele hărții dintr-un flux. @param in Fluxul de intrare. @param map Harta în care se citesc datele. @return Fluxul de intrare. */
std::istream& operator>>(std::istream& in, Map& map);

/** @brief Scrie dimensiunile și obiectele hărții într-un flux. @param out Fluxul de ieșire. @param map Harta de afișat. @return Fluxul de ieșire. */
std::ostream& operator<<(std::ostream& out, const Map& map);