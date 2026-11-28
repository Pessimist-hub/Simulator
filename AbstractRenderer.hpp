/**
 * @file AbstractRenderer.hpp
 * @brief Interfața abstractă pentru redarea jocului.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <string>
#include "Map.hpp"
#include "Player.hpp"

/** @brief Definește operațiile de redare necesare motorului jocului. */
struct AbstractRenderer {
    /** @brief Curăță cadrul curent. */
    virtual void Clear() = 0;

    /** @brief Afișează un text. @param text Textul de afișat. */
    virtual void PutText(const std::string& text) = 0;

    /**
     * @brief Desenează harta curentă și jucătorul.
     * @param map Harta de desenat.
     * @param player Jucătorul de desenat.
     */
    virtual void DrawMap(Map& map, Player& player) = 0;

    /** @brief Distruge redarea prin intermediul interfeței abstracte. */
    virtual ~AbstractRenderer() = default;
};