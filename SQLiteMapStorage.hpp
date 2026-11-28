/**
 * @file SQLiteMapStorage.hpp
 * @brief Persistent map storage using SQLite.
 * @project Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once

#include <string>
#include "Map.hpp"

/** @brief Saves and loads map data using an SQLite database. */
class SQLiteMapStorage {
public:
    /**
     * @brief Save a map to a database.
     * @param map Map to save.
     * @param databasePath Path to the SQLite database file.
     */
    static void Save(const Map& map, const std::string& databasePath);

    /**
     * @brief Load a map from a database.
     * @param databasePath Path to the SQLite database file.
     * @return The loaded map.
     * @throws std::runtime_error If the database cannot be read.
     */
    static Map Load(const std::string& databasePath);
};
