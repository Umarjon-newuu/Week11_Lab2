#include <vector>
#include <iostream>
using namespace std;

int main() {
    int numbwe;
    vector<int> n;
cout << "Enter numbers: ";
while (true) {
cin >> numbwe;
if (numbwe < 0) {break;}
n.push_back(numbwe);
}

int evencount = 0;
int oddcount = 0;

for (int i = 0; i < n.size(); i++) {
if (n[i] % 2 == 0) {
evencount++;
}
else {
oddcount++;
}
}

cout << "number of elements: " << evencount << endl;
cout << "number of odd elements: " << oddcount << endl;
return 0;
}





