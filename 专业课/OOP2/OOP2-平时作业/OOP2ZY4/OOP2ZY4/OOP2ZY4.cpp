#include <iostream>
using namespace std;

class Vector {
public:
    double x, y;

    Vector(double x = 0, double y = 0) : x(x), y(y) {}

    // 向量加法
    Vector operator+(const Vector& other) const {
        return Vector(x + other.x, y + other.y);
    }

    Vector& operator+=(const Vector& other) {
        x += other.x;
        y += other.y;
        return *this;
    }

    // 一元负号
    Vector operator-() const {
        return Vector(-x, -y);
    }

    // 向量减法
    Vector operator-(const Vector& other) const {
        return Vector(x - other.x, y - other.y);
    }

    Vector& operator-=(const Vector& other) {
        x -= other.x;
        y -= other.y;
        return *this;
    }

    // 内积（点乘）
    double operator*(const Vector& other) const {
        return x * other.x + y * other.y;
    }

    // 标量乘法（向量乘以标量）
    Vector operator*(double scalar) const {
        return Vector(x * scalar, y * scalar);
    }

    // 标量乘法（标量乘以向量）
    friend Vector operator*(double scalar, const Vector& v) {
        return Vector(scalar * v.x, scalar * v.y);
    }

    // 输出向量信息
    void print() const {
        cout << "(" << x << ", " << y << ")";
    }
};

// 向量减标量
Vector operator-(const Vector& v, double s) {
    return Vector(v.x - s, v.y - s);
}

int main() {
    // 测试 v1 -= v2 + (v2 * 3)
    Vector v1(1, 2), v2(3, 4);
    cout << "Testing v1 -= v2 + (v2 * 3):\n";
    v1.print(); cout << " -= "; v2.print(); cout << " + ("; v2.print(); cout << " * 3)\n";
    v1 -= v2 + (v2 * 3);
    cout << "Result: "; v1.print(); cout << "\n\n";

    Vector v3(5, 5), v4(1, 1);
    cout << "Another test:\n";
    v3.print(); cout << " -= "; v4.print(); cout << " + ("; v4.print(); cout << " * 3)\n";
    v3 -= v4 + (v4 * 3);
    cout << "Result: "; v3.print(); cout << "\n\n";

    // 测试 v1 = -v1 - (v2 * v3)
    Vector a(2, 3), b(1, 2), c(3, 4);
    cout << "Testing a = -a - (b * c):\n";
    cout << "a = -("; a.print(); cout << ") - ("; b.print(); cout << " * "; c.print(); cout << ")\n";
    a = -a - (b * c);
    cout << "Result: "; a.print(); cout << "\n\n";

    Vector d(0, 0), e(2, 3), f(4, 5);
    cout << "Another test:\n";
    cout << "d = -("; d.print(); cout << ") - ("; e.print(); cout << " * "; f.print(); cout << ")\n";
    d = -d - (e * f);
    cout << "Result: "; d.print(); cout << endl;

    return 0;
}