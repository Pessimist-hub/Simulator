/**
 * @file Map.hpp
 * @brief Island map data, collection operations, and stream support.
 * @project Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <algorithm>
#include <iostream>
#include <vector>
#include "Item.hpp"

/** @brief Stores map dimensions and collectible trash items. */
struct Map {
    /** @brief Width of the map. */
    float width = 10.0f;
    /** @brief Depth of the map. */
    float depth = 10.0f;
    /** @brief Trash currently present on the map. */
    std::vector<Item> trash;

    /** @brief Construct a map with default dimensions. */
    Map();

    /**
     * @brief Construct a map with explicit dimensions.
     * @param _width Map width.
     * @param _depth Map depth.
     */
    Map(float _width, float _depth);

    /** @brief Copy-construct a map. @param other Map to copy. */
    Map(const Map& other);

    /** @brief Assign another map. @param other Map to copy. @return This map. */
    Map& operator=(const Map& other);

    /** @brief Compare map dimensions and contents. @param other Map to compare. @return True when equal. */
    bool operator==(const Map& other) const;

    /** @brief Compare map dimensions and contents. @param other Map to compare. @return True when different. */
    bool operator!=(const Map& other) const;

    /** @brief Populate the map with its initial trash items. */
    void Init();

    /** @brief Count remaining collectible items. @return Number of items with positive value. */
    int TrashLeft() const;

    /**
     * @brief Remove items within pickup distance of a player.
     * @param playerPos Player position.
     * @param range Maximum pickup distance.
     * @return Number of items removed.
     */
    int Collect(const Point& playerPos, float range);

    /** @brief Sort trash items by descending coin value. */
    void SortByValue();
};

/** @brief Read map dimensions and items from a stream. @param in Input stream. @param map Destination map. @return The input stream. */
std::istream& operator>>(std::istream& in, Map& map);

/** @brief Write map dimensions and items to a stream. @param out Output stream. @param map Map to write. @return The output stream. */
std::ostream& operator<<(std::ostream& out, const Map& map);