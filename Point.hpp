/**
 * @file Point.hpp
 * @brief Three-dimensional points and stream operations.
 * Project: Island Cleaner Simulator
 * @author Pessimist-hub
 * @date 2026
 */
#pragma once
#include <cmath>
#include <iostream>

/** @brief Represents a position in the simulator's three-dimensional world. */
struct Point {
    /** @brief X coordinate. */
    float x = 0;
    /** @brief Y coordinate. */
    float y = 0;
    /** @brief Z coordinate. */
    float z = 0;

    /**
     * @brief Construct a point, defaulting omitted coordinates to zero.
     * @param _x X coordinate.
     * @param _y Y coordinate.
     * @param _z Z coordinate.
     */
    Point(float _x = 0, float _y = 0, float _z = 0);

    /** @brief Copy-construct a point. @param other Point to copy. */
    Point(const Point& other);

    /** @brief Assign another point. @param other Point to copy. @return This point. */
    Point& operator=(const Point& other);

    /** @brief Compare coordinates. @param other Point to compare. @return True when equal. */
    bool operator==(const Point& other) const;

    /** @brief Compare coordinates. @param other Point to compare. @return True when different. */
    bool operator!=(const Point& other) const;

    /**
     * @brief Calculate Euclidean distance to another point.
     * @param other Destination point.
     * @return Distance between the two points.
     */
    float DistanceTo(const Point& other) const {
        float dx = x - other.x;
        float dy = y - other.y;
        float dz = z - other.z;
        return std::sqrt(dx * dx + dy * dy + dz * dz);
    }
};

/** @brief Read three coordinates from a stream. @param in Input stream. @param point Destination point. @return The input stream. */
std::istream& operator>>(std::istream& in, Point& point);

/** @brief Write three coordinates to a stream. @param out Output stream. @param point Point to write. @return The output stream. */
std::ostream& operator<<(std::ostream& out, const Point& point);