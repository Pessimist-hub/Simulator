/**
 * @file GameEngine.hpp
 * @brief Game engine composition and lifecycle.
 * Project: Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <memory>
#include "Map.hpp"
#include "Player.hpp"
#include "EventListener.hpp"
#include "Renderer.hpp"
#include "AudioController.hpp"

/** @brief Coordinates the map, player, input, rendering, and audio systems. */
struct GameEngine {
    /** @brief Current island map. */
    Map map;
    /** @brief Current player state. */
    Player player;
    /** @brief Input event source. */
    std::unique_ptr<EventListener> listener;
    /** @brief Renderer implementation. */
    std::unique_ptr<AbstractRenderer> renderer;
    /** @brief Audio controller. */
    std::unique_ptr<AudioController> audio;

    /** @brief Initialize the map and game subsystems. */
    void Init();

    /** @brief Run one update and rendering cycle. */
    void Run();
};