#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, D;
    cin >> a >> b >> c;
    D = b*b - 4*a*c;

    if (D > 0) {
        double r1 = (-b + sqrt(D)) / (2*a);
        double r2 = (-b - sqrt(D)) / (2*a);
        cout << "Roots are real and distinct: " << r1 << " and " << r2;
    } else if (D == 0) {
        cout << "Roots are real and equal: " << -b / (2*a);
    } else {
        cout << "Roots are imaginary.";
    }
    return 0;
}
