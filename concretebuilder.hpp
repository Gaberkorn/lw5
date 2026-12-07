#ifndef CONCRETE_BUILDER_HPP
#define CONCRETE_BUILDER_HPP
#define ALIVE 1
#define DEAD 0
#include "caves.hpp"
#include "builder.hpp"
#include <chrono>
#include <thread>
#include <cstdlib>

class CellularAutomataCaves : public Builder
{
private:
    int aliveChance;
    int birthLimit;
    int deathLimit;
    Caves cave;

public:
    int seed = time(NULL);

    CellularAutomataCaves(int a, int ll, int dl) : aliveChance(a), birthLimit(ll), deathLimit(dl), cave() {}

    void defHeight(int h) override
    {
        cave.setHeight(h);
    }

    void defWidth(int w) override
    {
        cave.setWidth(w);
    }

    void defMap() override {
        std::vector<std::vector<int>> m(cave.height, std::vector<int>(cave.width));
        cave.setMap(m);
    }

    int near(int x, int y)
    {
        int count = 0;
        for (int h = y - 1; h < 2 + y; h++)
        {
            for (int w = x - 1; w < 2 + x; w++)
            {
                if (!(w == x && h == y))
                {
                    count += cave.map[h][w];
                }
            }
        }
        return count;
    }

    void applyCellularAutomata()
    {
        for (int h = 1; h < cave.height - 1; h++)
        {
            for (int w = 1; w < cave.width - 1; w++)
            {
                int count = near(w, h);
                if (cave.map[h][w] == DEAD && count >= birthLimit)
                    cave.map[h][w] = ALIVE;
                if (cave.map[h][w] == ALIVE && count <= deathLimit)
                    cave.map[h][w] = DEAD;
            }
        }
    }

    void genCave() override
    {
        srand(seed);
        for (int h = 0; h < cave.height; h++)
        {
            for (int w = 0; w < cave.width; w++)
            {
                cave.map[h][w] = ALIVE;
                if (rand() % 100 > aliveChance)
                    cave.map[h][w] = DEAD;
            }
        }

        for (int i= 0; i < 49; i++) {
            applyCellularAutomata();
            std::cout << "Iteration " << i+1 << ":\n";
            cave.displayCave();
            std::cout << std::flush;
            std::this_thread::sleep_for(std::chrono::milliseconds(200));
            std::system("clear");
        }
    }

    Caves getResult() {
        return cave;
    }
};
#endif