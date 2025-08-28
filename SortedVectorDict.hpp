#pragma once
#include "Dictionary.hpp"
#include "vector"
#include <cstddef> // std::size_t

class SortedVectorDict : public Dictionary {
    public:
    void insert(int) override;
    bool lookup(int) const override;
    void remove(int) override;

    private:
    std::vector<int> data;
    //helper functino to check if value is in the vector
    std::size_t findInsertionIndex(int) const;
    void shiftRight(std::size_t);

};