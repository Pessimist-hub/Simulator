/**
 * @file Point.hpp
 * @brief Puncte tridimensionale și operații cu fluxuri.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <cmath>
#include <iostream>

/** @brief Reprezintă o poziție în lumea tridimensională a simulatorului. */
struct Point {
    /** @brief Coordonata X. */
    float x = 0;
    /** @brief Coordonata Y. */
    float y = 0;
    /** @brief Coordonata Z. */
    float z = 0;

    /**
     * @brief Construiește un punct; coordonatele omise devin zero.
     * @param _x Coordonata X.
     * @param _y Coordonata Y.
     * @param _z Coordonata Z.
     */
    Point(float _x = 0, float _y = 0, float _z = 0);

    /** @brief Construiește o copie a punctului. @param other Punctul sursă. */
    Point(const Point& other);

    /** @brief Atribuie valorile altui punct. @param other Punctul sursă. @return Referință la acest punct. */
    Point& operator=(const Point& other);

    /** @brief Compară coordonatele. @param other Punctul de comparat. @return Adevărat dacă punctele sunt egale. */
    bool operator==(const Point& other) const;

    /** @brief Compară coordonatele. @param other Punctul de comparat. @return Adevărat dacă punctele diferă. */
    bool operator!=(const Point& other) const;

    /**
     * @brief Calculează distanța euclidiană până la alt punct.
     * @param other Punctul de destinație.
     * @return Distanța dintre cele două puncte.
     */
    float DistanceTo(const Point& other) const {
        float dx = x - other.x;
        float dy = y - other.y;
        float dz = z - other.z;
        return std::sqrt(dx * dx + dy * dy + dz * dz);
    }
};

/** @brief Citește trei coordonate dintr-un flux. @param in Fluxul de intrare. @param point Punctul în care se citesc coordonatele. @return Fluxul de intrare. */
std::istream& operator>>(std::istream& in, Point& point);

/** @brief Scrie trei coordonate într-un flux. @param out Fluxul de ieșire. @param point Punctul de afișat. @return Fluxul de ieșire. */
std::ostream& operator<<(std::ostream& out, const Point& point);