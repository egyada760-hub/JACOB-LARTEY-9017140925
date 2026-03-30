#include <iostream>
using namespace std;

int main()
{
    double length, area, mur, mu0, mu, reluctance;

    mu0 = 1.25663706e-6;   // permeability of free space (4π × 10^-7)

    cout << "Enter length of material (m): ";
    cin >> length;

    cout << "Enter cross sectional area (m^2): ";
    cin >> area;

    cout << "Enter relative permeability: ";
    cin >> mur;

    mu = mu0 * mur;   // calculate permeability

    reluctance = length / (mu * area);   // reluctance formula

    cout << "Reluctance = " << reluctance << " A/Wb" << endl;

    return 0;
}