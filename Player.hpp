/**
 * @file Player.hpp
 * @brief Player data and stream operations.
 * @project Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <iostream>
#include "Point.hpp"

/** @brief Stores the player's position, coins, and upgrade values. */
struct Player {
    /** @brief Current world position. */
    Point position;
    /** @brief Coins currently owned. */
    int coins = 0;
    /** @brief Current movement speed. */
    float movementSpeed = 1.0f;
    /** @brief Current trash pickup distance. */
    float pickupRange = 1.5f;

    /** @brief Construct a player with default values. */
    Player();

    /**
     * @brief Construct a player with explicit values.
     * @param _position Initial world position.
     * @param _coins Initial coin count.
     * @param _speed Initial movement speed.
     * @param _range Initial pickup distance.
     */
    Player(const Point& _position, int _coins, float _speed, float _range);

    /** @brief Copy-construct a player. @param other Player to copy. */
    Player(const Player& other);

    /** @brief Assign another player. @param other Player to copy. @return This player. */
    Player& operator=(const Player& other);

    /** @brief Compare player data. @param other Player to compare. @return True when equal. */
    bool operator==(const Player& other) const;

    /** @brief Compare player data. @param other Player to compare. @return True when different. */
    bool operator!=(const Player& other) const;

    /**
     * @brief Move the player within the map.
     * @param dx Horizontal movement.
     * @param dz Depth movement.
     * @param mapWidth Map width.
     * @param mapDepth Map depth.
     */
    void Move(float dx, float dz, float mapWidth, float mapDepth);

    /** @brief Purchase a movement speed upgrade. */
    void BuySpeed();

    /** @brief Purchase a pickup range upgrade. */
    void BuyRange();
};

/** @brief Read player data from a stream. @param in Input stream. @param player Destination player. @return The input stream. */
std::istream& operator>>(std::istream& in, Player& player);

/** @brief Write player data to a stream. @param out Output stream. @param player Player to write. @return The output stream. */
std::ostream& operator<<(std::ostream& out, const Player& player);