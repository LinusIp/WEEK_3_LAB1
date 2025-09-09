#include <iostream>
using namespace std;

int main(){
    int x, y;
    cin >> x >> y;
    float x1 = float(x);
    float y1 = float(y);
    float t = (3*(x1*x1+3))/(y1/4+3);
    cout << "t="<< t << endl;
    return 0;
}