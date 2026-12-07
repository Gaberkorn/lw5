#ifndef DIRECTOR_HPP
#define DIRECTOR_HPP
#include "builder.hpp"

class CavesDirector {
private:
    int mapHeight;
    int mapWidth;
public:
    CavesDirector(int h, int w) : mapHeight(h), mapWidth(w) {}
    void construct(Builder& builder)
    {
        builder.defHeight(mapHeight);
        builder.defWidth(mapWidth);
        builder.defMap();
        builder.genCave();
    }
};

#endif