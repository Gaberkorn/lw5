#include <iostream>
#include "concretebuilder.hpp"
#include "director.hpp"

using namespace std;

int main() {
    cout << "Enter map height and width: ";
    int mapHeight, mapWidth;
    cin >> mapHeight >> mapWidth;
    cout << "Enter cell survive chance: ";
    int aliveChance;
    cin >> aliveChance;
    cout << "Enter cell birth limit and death limit: ";
    int birthLimit, deathLimit;
    cin >> birthLimit >> deathLimit;

    CellularAutomataCaves c(aliveChance, birthLimit, deathLimit);
    CavesDirector director(mapHeight, mapWidth);

    director.construct(c);
    Caves caveSystem = c.getResult();
    
    std::cout << "Final iteration:\n";
    caveSystem.displayCave();
    return 0;
}