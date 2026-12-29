/**
 * Demonstrates inheritance, abstract base classes, and runtime polymorphism.
 */
#include <cassert>
#include <cmath>
#include <iostream>
#include <memory>
#include <vector>

constexpr double PI = 3.14159265358979323846;

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};

class Rectangle : public Shape {
private:
    double width_;
    double height_;

public:
    Rectangle(double width, double height) : width_(width), height_(height) {}
    double area() const override { return width_ * height_; }
    double perimeter() const override { return 2.0 * (width_ + height_); }
};

class Circle : public Shape {
private:
    double radius_;

public:
    explicit Circle(double radius) : radius_(radius) {}
    double area() const override { return PI * radius_ * radius_; }
    double perimeter() const override { return 2.0 * PI * radius_; }
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Rectangle>(4.0, 5.0));
    shapes.push_back(std::make_unique<Circle>(3.0));

    assert(std::fabs(shapes[0]->area() - 20.0) < 1e-6);
    assert(std::fabs(shapes[0]->perimeter() - 18.0) < 1e-6);
    assert(std::fabs(shapes[1]->area() - PI * 9.0) < 1e-6);
    assert(std::fabs(shapes[1]->perimeter() - 6.0 * PI) < 1e-6);

    std::cout << "Shape polymorphism tests passed.\n";
    return 0;
}
