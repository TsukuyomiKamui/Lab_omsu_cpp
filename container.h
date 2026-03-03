//
// Created by stasn on 03.03.2026.
//

#ifndef LAB_0_CONTAINER_H
#define LAB_0_CONTAINER_H


#include "Box.h"
#include <vector>
#include <stdexcept>

namespace storage {

    class WeightLimitExceeded : public std::exception {
    public:
        const char* what() const noexcept override {
            return "Weight limit exceeded!";
        }
    };

    class Container {
    private:
        int length;
        int width;
        int height;
        double maxWeight;
        std::vector<Box> boxes;

    public:
        Container(int l, int w, int h, double maxW);

        int boxCount() const;
        double totalWeight() const;
        int totalValue() const;

        int addBox(const Box& b);
        void removeBox(size_t index);

        Box& operator[](size_t index);
        const Box& operator[](size_t index) const;

        friend std::ostream& operator<<(std::ostream& os, const Container& c);
        friend std::istream& operator>>(std::istream& is, Container& c);
    };

}


#endif //LAB_0_CONTAINER_H