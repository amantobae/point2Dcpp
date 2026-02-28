#ifndef UNTITLED3_POINT2_H
#define UNTITLED3_POINT2_H

#include <iosfwd>
#include <sstream>


class point2 {
    int x, y;

public:
    point2(int _x, int _y) : x(_x), y(_y) {
    }

    point2(const std::string &str) {
        std::istringstream iss(str);
        char brace1, comma, brace2;
        int x, y;
        iss >> brace1 >> x >> comma >> y >> brace2;
        if (brace1 != '(' || comma != ',' || brace2 != ')') {
            throw std::invalid_argument("Wrong input");
        }
        this->x = x;
        this->y = y;
    }

    int get_x() const {
        return x;
    }

    int get_y() const {
        return y;
    }

    point2 &operator +=(const point2 &other) {
        x += other.x;
        y += other.y;
        return *this;
    }

    point2 &operator -=(const point2 &other) {
        x -= other.x;
        y -= other.y;
        return *this;
    }

    point2 &operator *=(const point2 &other) {
        x *= other.x;
        y *= other.y;
        return *this;
    }

    point2 &operator /=(const point2 &other) {
        x /= other.x;
        y /= other.y;
        return *this;
    }

    operator std::string() const {
        std::ostringstream res;
        res << "(" << x << ", " << y << ")";
        return res.str();
    }

    friend std::ostream &operator<<(std::ostream &os, const point2 &p) {
        return os << "(" << p.x << ", " << p.y << ")";
    }

    bool operator==(const point2 &other) const {
        return x == other.x && y == other.y;
    }

    bool operator!=(const point2 &other) const {
        return !(*this == other);
    }
};

point2 operator+(point2 left, const point2 &right) {
    return left += right;
}

point2 operator-(point2 left, const point2 &right) {
    return left -= right;
}

point2 operator*(point2 left, const point2 &right) {
    return left *= right;
}

point2 operator/(point2 left, const point2 &right) {
    return left /= right;
}

std::istream &operator>>(std::istream &in, point2 &p) {
    int x, y;
    char brace1{'('};
    char brace2{')'};
    char comma{','};
    in >> brace1 >> x >> comma >> y >> brace2;
    if (brace1 != '(' || brace2 != ')' || comma != ',') { throw std::invalid_argument("Wrong input"); } else {
        p = point2(x, y);
    };
    return in;
}


#endif //UNTITLED3_POINT2_H
