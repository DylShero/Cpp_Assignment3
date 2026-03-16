#include <iostream>
#include <vector>
#include <memory>
#include <cmath>

// Abstract base class
class Shape {
public:
    // Pure virtual function — makes Shape abstract
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void describe() const {
        std::cout << "Shape: " << name() << " | Area: " << area()
                  << " | Perimeter: " << perimeter() << "\n";
    }
    virtual std::string name() const = 0;
    virtual ~Shape() = default;
};

// --- Derived Classes ---

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area()      const override { return M_PI * radius * radius; }
    double perimeter() const override { return 2 * M_PI * radius; }
    std::string name() const override { return "Circle"; }
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double area()      const override { return width * height; }
    double perimeter() const override { return 2 * (width + height); }
    std::string name() const override { return "Rectangle"; }
};

class Triangle : public Shape {
    double a, b, c; // side lengths
public:
    Triangle(double a, double b, double c) : a(a), b(b), c(c) {}
    double area() const override {
        double s = (a + b + c) / 2.0; // Heron's formula
        return std::sqrt(s * (s-a) * (s-b) * (s-c));
    }
    double perimeter() const override { return a + b + c; }
    std::string name() const override { return "Triangle"; }
};

// --- Polymorphic function ---
void printShapeInfo(const Shape& shape) {
    shape.describe(); // Calls the correct override at runtime
}

int main() {
    // Store different shapes through a common base pointer
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(5.0));
    shapes.push_back(std::make_unique<Rectangle>(4.0, 6.0));
    shapes.push_back(std::make_unique<Triangle>(3.0, 4.0, 5.0));

    for (const auto& shape : shapes) {
        printShapeInfo(*shape); // Same call — different behaviour per type
    }

    return 0;
}
/*```

**Output:**
```
Shape: Circle    | Area: 78.5398 | Perimeter: 31.4159
Shape: Rectangle | Area: 24      | Perimeter: 20
Shape: Triangle  | Area: 6       | Perimeter: 12*/

