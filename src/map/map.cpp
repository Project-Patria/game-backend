#include "map.hpp"

auto Tile::getProperty(std::string& key) -> std::optional<std::reference_wrapper<const TileProperty>> const {
    if (properties.find(key) == properties.end()) {
        return {};
    }
    return properties.at(key);
}
void Tile::setProperty(std::string &key, TileProperty value) {
    properties.emplace(std::pair{key, value});
}

auto Map::getTile(int& id) -> Tile* {
    for (auto &pair : tiles) {
        if (pair.first == id) {
            return &pair.second;
        }
    }
    return nullptr;
}

HexagonalMap::HexagonalMap(int height, int width) {

}
