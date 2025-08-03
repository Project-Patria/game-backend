#pragma once

#include <vector>
#include <unordered_map>
#include <string>
#include <variant>
#include <optional>

using TileProperty = std::variant<std::string, float>;

class TileItem {

};

class Tile {
    std::vector<Tile> neighbors;
    std::unordered_map<std::string, std::variant<std::string, float>>
        properties;
    std::vector<TileItem> items;
public:
    auto getNeighbors() -> std::vector<Tile>& { return neighbors; };
    auto getProperty(std::string &key)
        -> std::optional<std::reference_wrapper<const TileProperty>> const;
    void setProperty(std::string &key, TileProperty value);
    auto getItems() -> std::vector<TileItem>& { return items; };
};

class Map {
    std::unordered_map<int, Tile> tiles;
public:
    auto getTile(int &id) -> Tile *;
    auto getTiles() -> std::unordered_map<int, Tile> { return tiles; };
};

class HexagonalMap : public Map {
public:
    HexagonalMap(int height, int width);
};
