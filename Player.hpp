/**
 * @file Player.hpp
 * @brief Datele jucătorului și operațiile cu fluxuri.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <iostream>
#include "Point.hpp"

/** @brief Stochează poziția jucătorului, monedele și valorile îmbunătățirilor. */
struct Player {
    /** @brief Poziția curentă în lumea jocului. */
    Point position;
    /** @brief Numărul de monede deținute. */
    int coins = 0;
    /** @brief Viteza curentă de deplasare. */
    float movementSpeed = 1.0f;
    /** @brief Distanța curentă de colectare a obiectelor. */
    float pickupRange = 1.5f;

    /** @brief Construiește un jucător cu valori implicite. */
    Player();

    /**
     * @brief Construiește un jucător cu valori explicite.
     * @param _position Poziția inițială.
     * @param _coins Numărul inițial de monede.
     * @param _speed Viteza inițială de deplasare.
     * @param _range Distanța inițială de colectare.
     */
    Player(const Point& _position, int _coins, float _speed, float _range);

    /** @brief Construiește o copie a jucătorului. @param other Jucătorul sursă. */
    Player(const Player& other);

    /** @brief Atribuie valorile altui jucător. @param other Jucătorul sursă. @return Referință la acest jucător. */
    Player& operator=(const Player& other);

    /** @brief Compară datele jucătorilor. @param other Jucătorul de comparat. @return Adevărat dacă jucătorii sunt egali. */
    bool operator==(const Player& other) const;

    /** @brief Compară datele jucătorilor. @param other Jucătorul de comparat. @return Adevărat dacă jucătorii diferă. */
    bool operator!=(const Player& other) const;

    /**
     * @brief Deplasează jucătorul în limitele hărții.
     * @param dx Deplasarea pe axa orizontală.
     * @param dz Deplasarea pe axa adâncimii.
     * @param mapWidth Lățimea hărții.
     * @param mapDepth Adâncimea hărții.
     */
    void Move(float dx, float dz, float mapWidth, float mapDepth);

    /** @brief Cumpără o îmbunătățire a vitezei de deplasare. */
    void BuySpeed();

    /** @brief Cumpără o îmbunătățire a distanței de colectare. */
    void BuyRange();
};

/** @brief Citește datele jucătorului dintr-un flux. @param in Fluxul de intrare. @param player Jucătorul în care se citesc datele. @return Fluxul de intrare. */
std::istream& operator>>(std::istream& in, Player& player);

/** @brief Scrie datele jucătorului într-un flux. @param out Fluxul de ieșire. @param player Jucătorul de afișat. @return Fluxul de ieșire. */
std::ostream& operator<<(std::ostream& out, const Player& player);