/**
 * @file SQLiteMapStorage.hpp
 * @brief Stocarea persistentă a hărții folosind SQLite.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once

#include <string>
#include "Map.hpp"

/** @brief Salvează și încarcă datele hărții într-o bază de date SQLite. */
class SQLiteMapStorage {
public:
    /**
     * @brief Salvează o hartă în baza de date.
     * @param map Harta de salvat.
     * @param databasePath Calea către fișierul bazei de date SQLite.
     */
    static void Save(const Map& map, const std::string& databasePath);

    /**
     * @brief Încarcă o hartă din baza de date.
     * @param databasePath Calea către fișierul bazei de date SQLite.
     * @return Harta încărcată.
     * @throws std::runtime_error Dacă baza de date nu poate fi citită.
     */
    static Map Load(const std::string& databasePath);
};
