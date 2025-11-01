#include <iostream>
#include <cmath>
#include <omp.h>  // Include OpenMP
#include <ctime>
#include <time.h>

// Define the function to integrate
double f(double x, double y) {
    return x * y;  // Example: x * y
}

// Midpoint integration over square [a,b] x [a,b], parallelized
double midpoint_integral_2d(double a, double b, int nx, int ny) {
    double total = 0.0;
    double hx = (b - a) / nx;
    double hy = (b - a) / ny;

    for (int i = 1; i <= nx; i++) {
        for (int j = 1; j <= ny; j++) {
            double x = ((2 * nx - 2 * i + 1) * a + (2 * i - 1) * b) / (2.0 * nx);
            double y = ((2 * ny - 2 * j + 1) * a + (2 * j - 1) * b) / (2.0 * ny);
            total += f(x, y);
        }
    }

    return total * hx * hy;
}

int main() {
    double a = 0.0, b = 1.0;
    int nx, ny;

    std::cout << "Enter number of x subdivisions (nx): ";
    std::cin >> nx;
    std::cout << "Enter number of y subdivisions (ny): ";
    std::cin >> ny;

    double tStart= clock();
    double result = midpoint_integral_2d(a, b, nx, ny);
    std::cout<<"Time taken without OMP Function: "<<(double)(clock()-tStart)/CLOCKS_PER_SEC<<"sec."<<std::endl;

    std::cout << "Estimated integral: " << result << std::endl;

    return 0;
}

