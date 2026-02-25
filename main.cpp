#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

void MSI()
{
    double q = 0.73;
    double q_calc = q / (1 - q);
    double x1 = 0.5;
    double x2 = 0;
    int k = 0;
    while(true)
    {
        ++k;
        x2 = x1 - 0.06 * x1 * x1 * x1 * x1 - 0.16 * x1 * x1 * x1 - 0.12 * x1 * x1 + 0.2;
        if(q_calc * fabs(x2 - x1) < 1e-6)
        {
            break;
        }
        x1 = x2;
    }
    cout << "MSI:\n";
    cout << "iterations: " << k << "\nx = " << x2 << "\nerror = " << fabs(x2 - x1) << '\n';
}

void Newton()
{
    double x1 = 0.5;
    double x2 = 0;
    int k = 0;
    while(true)
    {
        ++k;
        x2 = x1 - ((3 * x1 * x1 * x1 * x1 + 8 * x1 * x1 * x1 + 6 * x1 * x1 - 10) / (12 * x1 * x1 * x1 + 24 * x1 * x1 + 12 * x1));
        if(fabs(x2 - x1) < 1e-6)
        {
            break;
        }
        x1 = x2;
    }
    cout << "Newton:\n";
    cout << "iterations: " << k << "\nx = " << x2 << "\nerror = " << fabs(x2 - x1) << '\n';
}

int main()
{
    MSI();
    Newton();
    return 0;
}