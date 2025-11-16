#include <iostream>

using namespace std;

void karatsuba(const double a, const double b, const double c, const double d, double& r, double& s) 
{
  
    double D0 = a * c;
    double D1 = b * d;
    double D2 = (a + b) * (c + d);

    r = D0 - D1;           
    s = D2 - D0 - D1;      
}

int main() 
{
    double a, b, c, d;
    double r, s; 

    cout << "Enter first complex number (a, b): ";
    cin >> a >> b;

    cout << "Enter second complex number (c, d): ";
    cin >> c >> d;

    karatsuba(a, b, c, d, r, s);

    cout << "-----------------------" << endl;
    cout << "Result: " << r << " + " << s << "i" << endl;

    return 0;
}