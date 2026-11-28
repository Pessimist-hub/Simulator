/**
 * @file EventListener.hpp
 * @brief Input event interface.
 * Project: Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once

/** @brief Reads input events for the game engine. */
struct EventListener {
    /** @brief Read the most recent input event. @return Input character, or a space when none is available. */
    char GetEvent(); 
};