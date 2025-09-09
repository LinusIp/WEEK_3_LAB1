#include <iostream>
using namespace std;

int main(){
    float v0, v1, t;
    cin >> v0 >> v1 >> t;
    float a = (v1 - v0)/t;
    if((a-int(a))==0){
        cout << int(a) << endl;
    }
    else {
        cout << a << endl;
    }
    return 0;

}