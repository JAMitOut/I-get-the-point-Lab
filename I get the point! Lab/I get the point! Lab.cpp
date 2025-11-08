#include <iostream>
#include <cmath>
#include <cassert>
#include <stdexcept>

using namespace std;

class Point {
private:
	double x;
	double y;

public:

	Point(double x_val = 0, double y_val = 0) : x(x_val), y(y_val) {}

	//Distance Operator (-)
	double operator-(const Point& other) const {
		double dx = x - other.x;
		double dy = y - other.y;
		return sqrt(dx * dx + dy * dy);
	}
	//Midpoint Operator (/)
	Point operator/(const Point& other) const {
		double midX = (x + other.x) / 2;
		double midY = (y + other.y) / 2;
		return Point(midX, midY);
	}

	//Same Coordinates (==)
	bool operator==(const Point& other) const {
		return (x == other.x && y == other.y);
	}
	//Not the Same Coordinates (!=)
	bool operator!=(const Point& other) const {
		return !(*this == other);
	}

	//Incrementing Points (x++), (y++)
	Point& operator++() {
		++x;
		return *this;
	}
	Point operator++(int) {
		Point temp = *this;
		y++;
		return temp;
	}

	//Decrementing Points (x--), (y--)
	Point& operator--() {
		--x;
		return *this;
	}
	Point operator--(int) {
		Point temp = *this;
		y--;
		return temp;
	}

	//Subscript Operator: point[0] = x, point[1] = y
	double& operator[](int index) {
		if (index == 0) {
			return x;
		}
		else if (index == 1) {
			return y;
		}
		else {
			throw out_of_range("Index must be 0(x) or 1(y)");
		}
	}
	//Const Version / Read Only
	double operator[](int index) const {
		if (index == 0) {
			return x;
		}
		else if (index == 1) {
			return y;
		}
		else {
			throw out_of_range("Index must be 0(x) or 1(y)");
		}
	}


	//Inputting/Outputting Streaming Operator (<<)
	friend ostream& operator<<(ostream& os, const Point& p) {
		os << "(" << p.x << ", " << p.y << ")";
		return os;
	}
	friend istream& operator>>(istream& is, Point& p) {
		return is >> p.x >> p.y;
	}


};

int main() {
	Point p1(3.2, 9.8);
	Point p2(5.5, -1.2);

	//Output
	cout << "p1 = " << p1 << endl;
	cout << "p2 = " << p2 << endl;

	//Distance/Midpoint
	cout << "Distance between points: " << (p2 - p1) << endl;
	cout << "Midpoint: " << (p1 / p2) << endl;

	//Increment/Decrement
	++p1;
	p1++;
	cout << "After Incrementing: " << p1 << endl;

	--p1;
	p1--;
	cout << "After Decrementing: " << p1 << endl;

	//Subscript
	cout << "p1[0] = " << p1[0] << ", p1[1] = " << p1[1] << endl;

	//Input
	Point p3;
	cout << "Enter a Point: ";
	cin >> p3;
	cout << "You entered point: " << p3 << endl;

	return 0;
}