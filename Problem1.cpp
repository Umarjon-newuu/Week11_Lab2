#include <vector>
#include <iostream>
using namespace std;

int main () {
int numbers;
cout << "Enter Numbers: ";
cin >> numbers;
vector<int> reversing (numbers);
for (int i=0; i< numbers; i++) {
cin >> reversing[i];
}
for (int i = numbers - 1 ; i >= 0; i--) {
cout << reversing[i] << " ";
}
}
