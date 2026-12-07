#ifndef CAVES_HPP
#define CAVES_HPP
#include <vector>
#include <iostream>

class Caves
{
private:
    int height;
    int width;
    std::vector<std::vector<int>> map;
public:
    void setHeight(int h)
    {
        height = h;
    }

    void setWidth(int w)
    {
        width = w;
    }

    void setMap(std::vector<std::vector<int>> &m)
    {
        map = m;
    }

    void displayCave()
    {
        const char *wall = "\033[107m \033[0m";

        for (int h = 0; h < height; h++)
        {
            for (int w = 0; w < width; w++)
            {
                if (map[h][w])
                    std::cout << wall;
                else
                    std::cout << "  ";
            }
            std::cout << "\n";
        }
    }

    friend class CellularAutomataCaves;
};
#endif