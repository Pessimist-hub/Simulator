/**
 * @file AbstractRenderer.hpp
 * @brief Abstract interface for rendering the game.
 * @project Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <string>
#include "Map.hpp"
#include "Player.hpp"

/** @brief Defines drawing operations required by the game engine. */
struct AbstractRenderer {
    /** @brief Clear the current frame. */
    virtual void Clear() = 0;

    /** @brief Display text. @param text Text to display. */
    virtual void PutText(const std::string& text) = 0;

    /**
     * @brief Draw the current map and player.
     * @param map Map to draw.
     * @param player Player to draw.
     */
    virtual void DrawMap(Map& map, Player& player) = 0;

    /** @brief Destroy the renderer through its abstract interface. */
    virtual ~AbstractRenderer() = default;
};