//
// Created by stasn on 03.03.2026.
//

#include "container.h"
namespace storage {
    Container::Container(int l, int w, int h, double maxW)
        : length(l), width(w), height(h), maxWeight(maxW) {}

    int Container::boxCount() const {
        return boxes.size();
    }

    double Container::totalWeight() const {
        double sum = 0;
        for (const auto& b : boxes)
            sum += b.getWeight();
        return sum;
    }

    int Container::totalValue() const {
        return storage::totalValue(boxes);
    }

    int Container::addBox(const Box& b) {
        if (totalWeight() + b.getWeight() > maxWeight)
            throw WeightLimitExceeded();

        boxes.push_back(b);
        return boxes.size() - 1;
    }

    void Container::removeBox(size_t index) {
        if (index >= boxes.size())
            throw std::out_of_range("Invalid index");
        boxes.erase(boxes.begin() + index);
    }

    Box& Container::operator[](size_t index) {
        return boxes.at(index);
    }

    const Box& Container::operator[](size_t index) const {
        return boxes.at(index);
    }

    std::ostream& operator<<(std::ostream& os, const Container& c) {
        os << c.length << " " << c.width << " "
           << c.height << " " << c.maxWeight << "\n";
        os << c.boxes.size() << "\n";
        for (const auto& b : c.boxes)
            os << b << "\n";
        return os;
    }

    std::istream& operator>>(std::istream& is, Container& c) {
        size_t count;
        is >> c.length >> c.width >> c.height >> c.maxWeight;
        is >> count;

        c.boxes.clear();
        for (size_t i = 0; i < count; ++i) {
            Box b;
            is >> b;
            c.boxes.push_back(b);
        }
        return is;
    }
}