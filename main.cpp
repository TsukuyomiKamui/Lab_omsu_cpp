#include <iostream>
#include "Box.h"
#include "container.h"

using namespace storage;

int main() {
    Box b1(10, 20, 30, 5.5, 1000);
    Box b2(15, 25, 35, 7.0, 2000);

    std::vector<Box> boxes = {b1, b2};

    std::cout << "Total value: " << totalValue(boxes) << "\n";
    std::cout << "Can nest: " << (canNestAll(boxes) ? "Yes" : "No") << "\n";

    Container c(100, 100, 100, 20.0);

    try {
        c.addBox(b1);
        c.addBox(b2);
    } catch (const WeightLimitExceeded& e) {
        std::cout << e.what() << "\n";
    }

    std::cout << "Container total weight: " << c.totalWeight() << "\n";
    std::cout << "Container total value: " << c.totalValue() << "\n";

    std::cout << "Container content:\n" << c;

    return 0;
}