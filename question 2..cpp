#include <iostream>
#include <cmath>
using namespace std;

class Shape
{
protected:
    string position;
    string color;
    int borderThickness;

public:
    Shape(string p, string c, int b)
    {
        position = p;
        color = c;
        borderThickness = b;
    }

    virtual void draw()
    {
        cout << "Drawing a shape" << endl;
    }

    virtual double calculateArea()
    {
        return 0;
    }

    virtual double calculatePerimeter()
    {
        return 0;
    }
};

class Circle : public Shape
{
    double radius;

public:
    Circle(string p, string c, int b, double r) : Shape(p, c, b)
    {
        radius = r;
    }

    void draw()
    {
        cout << "Circle drawn" << endl;
    }

    double calculateArea()
    {
        return 3.14 * radius * radius;
    }

    double calculatePerimeter()
    {
        return 2 * 3.14 * radius;
    }
};

class Rectangle : public Shape
{
    double width, height;

public:
    Rectangle(string p, string c, int b, double w, double h) : Shape(p, c, b)
    {
        width = w;
        height = h;
    }

    void draw()
    {
        cout << "Rectangle drawn" << endl;
    }

    double calculateArea()
    {
        return width * height;
    }

    double calculatePerimeter()
    {
        return 2 * (width + height);
    }
};

class Triangle : public Shape
{
    double a, b, c;

public:
    Triangle(string p, string col, int bt, double s1, double s2, double s3)
        : Shape(p, col, bt)
    {
        a = s1;
        b = s2;
        c = s3;
    }

    void draw()
    {
        cout << "Triangle drawn" << endl;
    }

    double calculatePerimeter()
    {
        return a + b + c;
    }

    double calculateArea()
    {
        double s = (a + b + c) / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
};

class Polygon : public Shape
{
    int sides;
    double sideLength;

public:
    Polygon(string p, string c, int b, int s, double sl) : Shape(p, c, b)
    {
        sides = s;
        sideLength = sl;
    }

    void draw()
    {
        cout << "Polygon drawn" << endl;
    }

    double calculatePerimeter()
    {
        return sides * sideLength;
    }

    double calculateArea()
    {
        return (sides * sideLength * sideLength) / (4 * tan(3.14 / sides));
    }
};

int main()
{
    Circle c("center", "red", 2, 5);
    Rectangle r("top-left", "blue", 3, 4, 6);
    Triangle t("point", "green", 2, 3, 4, 5);
    Polygon p("origin", "yellow", 1, 6, 4);

    cout << "Circle Area: " << c.calculateArea() << endl;
    cout << "Circle Perimeter: " << c.calculatePerimeter() << endl;

    cout << endl;

    cout << "Rectangle Area: " << r.calculateArea() << endl;
    cout << "Rectangle Perimeter: " << r.calculatePerimeter() << endl;

    cout << endl;

    cout << "Triangle Area: " << t.calculateArea() << endl;
    cout << "Triangle Perimeter: " << t.calculatePerimeter() << endl;

    cout << endl;

    cout << "Polygon Area: " << p.calculateArea() << endl;
    cout << "Polygon Perimeter: " << p.calculatePerimeter() << endl;

    return 0;
}
