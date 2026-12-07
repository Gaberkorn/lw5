#ifndef BUILDER_HPP
#define BUILDER_HPP

class Builder {
public:
    virtual void defHeight(int h) = 0;
    virtual void defWidth(int w) = 0;
    virtual void defMap() = 0;
    virtual void genCave() = 0;
};

#endif