#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int r,b;
    cin >> r >> b;
    int s = min(r,b);   
    int skill = 5*s + (r-s)*1 + (b-s)*2;
    cout << skill << endl;
    return 0;
}
