#include <iostream>

using namespace std;

// 抽象基类Shape
class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() {} // 虚析构函数
};

// 派生类Circle
class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() const override {
        return 3.14159 * radius * radius;
    }
};

// 派生类Square
class Square : public Shape {
private:
    double side;
public:
    Square(double s) : side(s) {}
    double area() const override {
        return side * side;
    }
};

// 派生类Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() const override {
        return length * width;
    }
};

// 派生类Trapezoid
class Trapezoid : public Shape {
private:
    double upperBase;
    double lowerBase;
    double height;
public:
    Trapezoid(double a, double b, double h) : upperBase(a), lowerBase(b), height(h) {}
    double area() const override {
        return (upperBase + lowerBase) * height / 2.0;
    }
};

// 派生类Triangle
class Triangle : public Shape {
private:
    double base;
    double height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() const override {
        return base * height / 2.0;
    }
};

int main() {
    Shape* shapes[5]; // 基类指针数组

    // 创建各派生类对象并存入指针数组
    shapes[0] = new Circle(5.0);       // 圆，半径5
    shapes[1] = new Square(4.0);       // 正方形，边长4
    shapes[2] = new Rectangle(3.0, 6.0); // 矩形，长3宽6
    shapes[3] = new Trapezoid(2.0, 3.0, 4.0); // 梯形，上底2，下底3，高4
    shapes[4] = new Triangle(5.0, 4.0);    // 三角形，底5，高4

    double totalArea = 0.0;
    for (int i = 0; i < 5; ++i) {
        totalArea += shapes[i]->area();
    }

    cout << "Total area of all shapes: " << totalArea << endl;

    // 释放内存
    for (int i = 0; i < 5; ++i) {
        delete shapes[i];
    }

    return 0;
}