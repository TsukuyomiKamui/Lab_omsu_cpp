//
// Created by stasn on 03.03.2026.
//

#ifndef LAB_0_BOX_H
#define LAB_0_BOX_H

#include <iostream>
#include <vector>

namespace storage {

    class Box {
    private:
        int length;
        int width;
        int height;
        double weight;
        int value;

    public:
        Box(int l = 0, int w = 0, int h = 0, double we = 0.0, int v = 0);

        int getLength() const;
        int getWidth() const;
        int getHeight() const;
        double getWeight() const;
        int getValue() const;

        void setLength(int l);
        void setWidth(int w);
        void setHeight(int h);
        void setWeight(double w);
        void setValue(int v);


        int volume() const;


        bool operator==(const Box& other) const;


        friend std::ostream& operator<<(std::ostream& os, const Box& b);
        friend std::istream& operator>>(std::istream& is, Box& b);
    };


    int totalValue(const std::vector<Box>& boxes);
    bool checkTotalDimensions(const std::vector<Box>& boxes, int maxSum);
    double maxWeightWithVolumeLimit(const std::vector<Box>& boxes, int maxV);
    bool canNestAll(std::vector<Box> boxes);

}

#endif //LAB_0_BOX_H