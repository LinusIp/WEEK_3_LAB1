#include <iostream>
using namespace std;

int main(){
    int adm_students;
    cin >> adm_students;
    cout << "In first group: " << adm_students/11 << "\n" << "In last group: " << adm_students%11 << endl;
    return 0;
}