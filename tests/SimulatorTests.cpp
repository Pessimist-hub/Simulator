#include "Item.hpp"
#include "Map.hpp"
#include "Player.hpp"
#include "Point.hpp"
#include "SQLiteMapStorage.hpp"

#include <cassert>
#include <cstdio>
#include <iostream>
#include <sstream>
#include <string>

namespace {

void TestPoint() {
    const Point origin;
    const Point point(1.0f, 2.0f, 3.0f);
    Point copied(point);
    Point assigned;
    assigned = point;

    assert(origin == Point(0.0f, 0.0f, 0.0f));
    assert(copied == point);
    assert(assigned == point);
    assert(point != origin);

    std::stringstream stream;
    stream << point;
    Point restored;
    stream >> restored;
    assert(stream && restored == point);
}

void TestItem() {
    const Item empty;
    const Item bottle("Bottle", Point(2.0f, 0.0f, 5.0f), 10);
    Item copied(bottle);
    Item assigned;
    assigned = bottle;

    assert(empty.name.empty());
    assert(copied == bottle);
    assert(assigned == bottle);
    assert(copied != empty);

    std::stringstream stream;
    stream << bottle;
    Item restored;
    stream >> restored;
    assert(stream && restored == bottle);
}

void TestPlayer() {
    const Player defaultPlayer;
    const Player player(Point(1.0f, 0.0f, 2.0f), 5, 1.5f, 2.0f);
    Player copied(player);
    Player assigned;
    assigned = player;

    assert(defaultPlayer.coins == 0);
    assert(copied == player);
    assert(assigned == player);
    assert(copied != defaultPlayer);

    std::stringstream stream;
    stream << player;
    Player restored;
    stream >> restored;
    assert(stream && restored == player);
}

void TestMap() {
    Map map;
    map.Init();
    assert(map.TrashLeft() == 4);
    assert(map.trash.front().value == 12);

    const Map copied(map);
    Map assigned;
    assigned = map;
    assert(copied == map);
    assert(assigned == map);

    std::stringstream stream;
    stream << map;
    Map restored;
    stream >> restored;
    assert(stream && restored == map);

    const Map beforeInvalidInput(map);
    std::istringstream invalidInput("12 20 -1");
    invalidInput >> map;
    assert(invalidInput.fail());
    assert(map == beforeInvalidInput);

    assert(map.Collect(Point(2.0f, 0.0f, 5.0f), 0.0f) == 1);
    assert(map.TrashLeft() == 3);
}

void TestSQLiteMapStorage() {
    const std::string databasePath = "tests/test_map_storage.db";
    Map map;
    map.Init();

    SQLiteMapStorage::Save(map, databasePath);
    const Map restored = SQLiteMapStorage::Load(databasePath);
    assert(restored == map);
    assert(std::remove(databasePath.c_str()) == 0);
}

} // namespace

int main() {
    TestPoint();
    TestItem();
    TestPlayer();
    TestMap();
    TestSQLiteMapStorage();
    std::cout << "All model tests passed.\n";
    return 0;
}
