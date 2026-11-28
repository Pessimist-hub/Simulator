/**
 * @file Renderer.hpp
 * @brief Concrete renderer declaration.
 * @project Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include "AbstractRenderer.hpp"

/** @brief Provides the simulator's renderer implementation. */
struct Renderer : public AbstractRenderer {
    /** @brief Clear the current frame. */
    void Clear() override;

    /** @brief Display text. @param text Text to display. */
    void PutText(const std::string& text) override;

    /** @brief Draw the map and player. @param map Map to draw. @param player Player to draw. */
    void DrawMap(Map& map, Player& player) override;
};