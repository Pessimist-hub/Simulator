/**
 * @file Item.hpp
 * @brief Trash item data and stream operations.
 * @project Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <string>
#include <iostream>
#include "Point.hpp"

/** @brief Represents a collectible item on the island. */
struct Item {
    /** @brief Display name of the item. */
    std::string name;
    /** @brief World position of the item. */
    Point position;
    /** @brief Coin value of the item. */
    int value = 0;

    /** @brief Construct an empty item. */
    Item();

    /**
     * @brief Construct an item with its name, position, and value.
     * @param _name Display name.
     * @param _position World position.
     * @param _value Coin value.
     */
    Item(const std::string& _name, const Point& _position, int _value);

    /** @brief Copy-construct an item. @param other Item to copy. */
    Item(const Item& other);

    /** @brief Assign another item. @param other Item to copy. @return This item. */
    Item& operator=(const Item& other);

    /** @brief Compare item data. @param other Item to compare. @return True when equal. */
    bool operator==(const Item& other) const;

    /** @brief Compare item data. @param other Item to compare. @return True when different. */
    bool operator!=(const Item& other) const;
};

/** @brief Read an item from a stream. @param in Input stream. @param item Destination item. @return The input stream. */
std::istream& operator>>(std::istream& in, Item& item);

/** @brief Write an item to a stream. @param out Output stream. @param item Item to write. @return The output stream. */
std::ostream& operator<<(std::ostream& out, const Item& item);