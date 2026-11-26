#include <iostream>
#include <cmath>

using namespace std; 

int main()
{
    double x, eps = 0.00001, s = 0, a;
    int n = 1;
    cout << "Enter x: \n";
    cin >> x;
    do
    {
        a = sin(x) / (n * n);
        s = s + a; 
        n++;
    } while (fabs(a) >= eps);
     double y = 1.0 / s;
    cout << "y = " << y << endl;
return 0;
}