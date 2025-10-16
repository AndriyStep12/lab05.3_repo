#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double z(const double x);

int main()
{
    double kp, kk, rez;
    int n;

    cout << "kp = "; cin >> kp;
    cout << "kk = "; cin >> kk;
    cout << "n = "; cin >> n;

    double dk = (kk - kp) / n;
    double k = kp;

    cout << fixed << setprecision(5);
    cout << "-------------------------------" << endl;
    cout << "|" << setw(10) << "k"
        << " | " << setw(15) << "f(k)" << " |" << endl;
    cout << "-------------------------------" << endl;

    while (k <= kk)
    {
        rez = z(1 - pow(k, 2)) + pow(z(1 + z(k)), 2);
        cout << "|" << setw(10) << k
            << " | " << setw(15) << rez << " |" << endl;
        k += dk;
    }

    cout << "-------------------------------" << endl;
    return 0;
}

double z(const double x)
{
    if (abs(x) >= 1)
        return (1 - sin(x)) / (exp(x) + pow(cos(x), 2));
    else
    {
        double S = 0;
        int j = 0;
        double a = 1;
        S = a;

        do
        {
            j++;
            double R = -x / ((2 * j) * (2 * j - 1));
            a *= R;
            S += a;
        } while (j < 7);

        return S / exp(-x);
    }
}
