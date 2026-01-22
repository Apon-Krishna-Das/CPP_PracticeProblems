#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int p, q, a = 0;
    cin >> p;
    for (int i = 0; i < p; i++)
    {
        cin >> q;
        int s = sqrt(q);
        if (s * s == q)
        {
            cout << a << " " << s << endl;
        }
        else
        {
            cout << (-1) << endl;
        }
    }
    return 0;
}