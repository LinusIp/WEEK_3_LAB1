#include <iostream>
using namespace std;

int main(){
    float distance, miles_per_gallon, price;
    cin >> distance >> miles_per_gallon >> price;
    float overall_cost = distance / miles_per_gallon * price;
    cout << "The cost of driving is $" << overall_cost << endl;
    return 0;
}