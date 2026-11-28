/**
 * @file Item.hpp
 * @brief Datele unui obiect de gunoi și operațiile cu fluxuri.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <string>
#include <iostream>
#include "Point.hpp"

/** @brief Reprezintă un obiect care poate fi colectat de pe insulă. */
struct Item {
    /** @brief Numele afișat al obiectului. */
    std::string name;
    /** @brief Poziția obiectului în lumea jocului. */
    Point position;
    /** @brief Valoarea obiectului în monede. */
    int value = 0;

    /** @brief Construiește un obiect gol. */
    Item();

    /**
     * @brief Construiește un obiect cu nume, poziție și valoare.
     * @param _name Numele afișat.
     * @param _position Poziția în lumea jocului.
     * @param _value Valoarea în monede.
     */
    Item(const std::string& _name, const Point& _position, int _value);

    /** @brief Construiește o copie a obiectului. @param other Obiectul sursă. */
    Item(const Item& other);

    /** @brief Atribuie valorile altui obiect. @param other Obiectul sursă. @return Referință la acest obiect. */
    Item& operator=(const Item& other);

    /** @brief Compară datele obiectelor. @param other Obiectul de comparat. @return Adevărat dacă obiectele sunt egale. */
    bool operator==(const Item& other) const;

    /** @brief Compară datele obiectelor. @param other Obiectul de comparat. @return Adevărat dacă obiectele diferă. */
    bool operator!=(const Item& other) const;
};

/** @brief Citește un obiect dintr-un flux. @param in Fluxul de intrare. @param item Obiectul în care se citesc datele. @return Fluxul de intrare. */
std::istream& operator>>(std::istream& in, Item& item);

/** @brief Scrie un obiect într-un flux. @param out Fluxul de ieșire. @param item Obiectul de afișat. @return Fluxul de ieșire. */
std::ostream& operator<<(std::ostream& out, const Item& item);