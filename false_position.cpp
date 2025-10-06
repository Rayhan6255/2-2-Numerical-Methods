#include <iostream>
#include <cmath>

double f(double x) {
    return 3*x - cos(x) - 1;
}

void falsePosition(double a, double b, double tol) {
    double c, fa, fb, fc;
    fa = f(a);
    fb = f(b);

    if (fa * fb > 0) {
        std::cout << "Invalid guesses, try again.\n";
        return;
    }

    int step = 1;
    do {
        c = (a * fb - b * fa) / (fb - fa);  // False Position Formula
        fc = f(c);
        std::cout << step << "\t" << a << "\t" << b << "\t" << c << "\t" << fc << "\n";

        if (fc == 0.0) break;
        if (fa * fc < 0) {
            b = c;
            fb = fc;
        } else {
            a = c;
            fa = fc;
        }
        step++;
    } while (fabs(fc) > tol);
    std::cout << "The root is: " << c << std::endl;
}

int main() {
    double a, b, tol;
    std::cout << "Enter initial guesses a and b: ";
    std::cin >> a >> b;
    std::cout << "Enter tolerance: ";
    std::cin >> tol;
    falsePosition(a, b, tol);
    return 0;
}
