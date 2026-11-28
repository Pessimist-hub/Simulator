/**
 * @file Renderer.hpp
 * @brief Declarația implementării concrete pentru redare.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include "AbstractRenderer.hpp"

/** @brief Oferă implementarea sistemului de redare al simulatorului. */
struct Renderer : public AbstractRenderer {
    /** @brief Curăță cadrul curent. */
    void Clear() override;

    /** @brief Afișează un text. @param text Textul de afișat. */
    void PutText(const std::string& text) override;

    /** @brief Desenează harta și jucătorul. @param map Harta de desenat. @param player Jucătorul de desenat. */
    void DrawMap(Map& map, Player& player) override;
};