/**
 * @file EventListener.hpp
 * @brief Interfața pentru evenimentele de intrare.
 * Proiect: Simulator pentru curățarea insulei
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once

/** @brief Citește evenimentele de intrare pentru motorul jocului. */
struct EventListener {
    /** @brief Citește ultimul eveniment de intrare. @return Caracterul introdus sau un spațiu dacă nu există un eveniment. */
    char GetEvent(); 
};