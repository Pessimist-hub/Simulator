/**
 * @file GameEngine.hpp
 * @brief Componentele și ciclul de funcționare al motorului jocului.
 * Proiect: Simulator pentru curățarea insulei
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

/** @brief Coordonează harta, jucătorul, intrarea, redarea și sunetul. */
struct GameEngine {
    /** @brief Harta curentă a insulei. */
    Map map;
    /** @brief Starea curentă a jucătorului. */
    Player player;
    /** @brief Sursa evenimentelor de intrare. */
    std::unique_ptr<EventListener> listener;
    /** @brief Implementarea sistemului de redare. */
    std::unique_ptr<AbstractRenderer> renderer;
    /** @brief Controlerul audio. */
    std::unique_ptr<AudioController> audio;

    /** @brief Inițializează harta și subsistemele jocului. */
    void Init();

    /** @brief Rulează un ciclu de actualizare și redare. */
    void Run();
};