//
// Created by stasn on 03.03.2026.
//
#include "Box.h"
#include <algorithm>

namespace storage {

Box::Box(int l, int w, int h, double we, int v)
    : length(l), width(w), height(h), weight(we), value(v) {}

int Box::getLength() const { return length; }
int Box::getWidth() const { return width; }
int Box::getHeight() const { return height; }
double Box::getWeight() const { return weight; }
int Box::getValue() const { return value; }

void Box::setLength(int l) { length = l; }
void Box::setWidth(int w) { width = w; }
void Box::setHeight(int h) { height = h; }
void Box::setWeight(double w) { weight = w; }
void Box::setValue(int v) { value = v; }

int Box::volume() const {
    return length * width * height;
}

bool Box::operator==(const Box& other) const {
    return length == other.length &&
           width == other.width &&
           height == other.height &&
           weight == other.weight &&
           value == other.value;
}

std::ostream& operator<<(std::ostream& os, const Box& b) {
    os << b.length << " "
       << b.width << " "
       << b.height << " "
       << b.weight << " "
       << b.value;
    return os;
}

std::istream& operator>>(std::istream& is, Box& b) {
    is >> b.length >> b.width >> b.height >> b.weight >> b.value;
    return is;
}

int totalValue(const std::vector<Box>& boxes) {
    int sum = 0;
    for (const auto& b : boxes)
        sum += b.getValue();
    return sum;
}

bool checkTotalDimensions(const std::vector<Box>& boxes, int maxSum) {
    int sum = 0;
    for (const auto& b : boxes)
        sum += b.getLength() + b.getWidth() + b.getHeight();
    return sum <= maxSum;
}

double maxWeightWithVolumeLimit(const std::vector<Box>& boxes, int maxV) {
    double maxWeight = 0;
    for (const auto& b : boxes)
        if (b.volume() <= maxV)
            maxWeight = std::max(maxWeight, b.getWeight());
    return maxWeight;
}

bool canNestAll(std::vector<Box> boxes) {
    std::sort(boxes.begin(), boxes.end(),
              [](const Box& a, const Box& b) {
                  return a.volume() < b.volume();
              });

    for (size_t i = 0; i < boxes.size() - 1; ++i) {
        if (!(boxes[i+1].getLength() > boxes[i].getLength() &&
              boxes[i+1].getWidth() > boxes[i].getWidth() &&
              boxes[i+1].getHeight() > boxes[i].getHeight()))
            return false;
    }
    return true;
}

}
