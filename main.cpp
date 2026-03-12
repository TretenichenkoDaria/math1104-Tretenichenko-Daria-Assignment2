#include <cstdio>
#include <cmath>

namespace std{}

double radians_to_degrees(double radians)
{
    return radians * (180.0 / M_PI);
}

double degrees_to_radians(double degrees)
{
    return degrees * (M_PI / 180.0);
}

struct Polar { double range; double angle; };
struct Cartesian { double x; double y; };
struct point { double x; double y; };

Cartesian to_cartesian(const Polar& p) {
    double c = cos(p.angle);
    double s = sin(p.angle);
    return {p.range * c, p.range * s};
}

Polar to_polar(const Cartesian& c) {
    return {sqrt(c.x * c.x + c.y * c.y), atan2(c.y, c.x)};
}

double satellite (double r, double s)
{
    double c = 2 * M_PI * r;
    double t = c / s;
    return t;
}

double satellite_2 (double t)
{
    double r = 3;
    double s = 0.3;
    double w = s * t;
    double a = w / r;
    return radians_to_degrees(a);
}

const char* player(point c)
{
    point a = {3, 4};
    point b = {11, 1};
    int d = 20;

    point ab_vec = {b.x - a.x, b.y - a.y};
    point c_vec = {c.x - a.x, c.y - a.y};

    double dot = ab_vec.x * c_vec.x + ab_vec.y * c_vec.y;
    double pv = sqrt(ab_vec.x * ab_vec.x + ab_vec.y * ab_vec.y);
    double pc = sqrt(c_vec.x * c_vec.x + c_vec.y * c_vec.y);

    double cos_val = dot / (pv * pc);
    double angle = radians_to_degrees(acos(cos_val));

    if (angle <= d)
    {
        return "true";
    }
    else
    {
        return "false";
    }
}

int main() {
    //task1
    printf("%f\n", radians_to_degrees(0.3));
    printf("%f\n", radians_to_degrees(1.0));
    printf("%f\n", radians_to_degrees(1.3));
    printf("%f\n", radians_to_degrees(7.4));
    printf("%f\n", degrees_to_radians(22));
    printf("%f\n", degrees_to_radians(388));
    printf("%f\n", degrees_to_radians(15));
    printf("%f\n", degrees_to_radians(99));
    printf("\n");

    //task2
    Cartesian result = to_cartesian({5.0, 1.2});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({0.3, 1.0});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({1.9, 3.3});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({0.2, 2.5});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({8.2, 5.3});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({1.2, 3.2});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({2.9, 3.3});
    printf("x: %f, y: %f\n", result.x, result.y);
    result = to_cartesian({1.7, 2.1});
    printf("x: %f, y: %f\n", result.x, result.y);
    printf("\n");

    //task3
    Polar result1 = to_polar({+0.1, +0.4});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({1.2, 0.1});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({0.1, 1.3});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({-0.1, 1.3});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({-2.0, 0.1});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({-1.1, -0.3});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({-0.8, 0.8});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    result1 = to_polar({-1.2, 0.3});
    printf("range: %f, angle: %f\n", result1.range, result1.angle);
    printf("\n");

    //task4-5
    printf("%f\n", satellite(2, 0.4));
    printf("%f\n", satellite_2(1.5));
    printf("%f\n", satellite_2(2.0));
    printf("%f\n", satellite_2(9.2));
    printf("%f\n", satellite_2(63.0));
    printf("\n");

    //task6
    printf("%s\n", player({10, 0}));
    printf("%s\n", player({11, 4}));
    printf("%s\n", player({12, 1}));
    printf("%s\n", player({10, -1}));
    printf("%s\n", player({5, -2}));
    printf("%s\n", player({2, 4}));
    printf("\n");
    return 0;
}