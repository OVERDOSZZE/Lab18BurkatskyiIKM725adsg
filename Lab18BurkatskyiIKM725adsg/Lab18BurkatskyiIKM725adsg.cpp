#include <iostream>
#include <cmath>

using namespace std;

class Vector {
private:
    double x, y;

public:
    
    Vector(double xVal = 0, double yVal = 0) {
        x = xVal;
        y = yVal;
    }

    Vector operator+(const Vector& v) {
        Vector temp;
        temp.x = x + v.x;
        temp.y = y + v.y;
        return temp;
    }

    Vector& operator=(const Vector& v) {
        x = v.x;
        y = v.y;
        return *this;
    }

    bool operator<(const Vector& v) {
        return length() < v.length();
    }

  
    bool operator>(const Vector& v) {
        return length() > v.length();
    }

    double length() const {
        return sqrt(x * x + y * y);
    }


    void show() const {
        cout << "(" << x << "; " << y << ")";
    }
};

int main() {
    Vector v1(3, 4);
    Vector v2(1, 2);

    Vector sum;
    sum = v1 + v2;

    cout << "Вектор 1: ";
    v1.show();

    cout << "\nВектор 2: ";
    v2.show();

    cout << "\nСума векторів: ";
    sum.show();

    cout << "\n\nПорівняння векторів за довжиною:\n";

    if (v1 > v2) {
        cout << "Вектор 1 більший за Вектор 2";
    }
    else if (v1 < v2) {
        cout << "Вектор 1 менший за Вектор 2";
    }
    else {
        cout << "Вектори рівні";
    }

}