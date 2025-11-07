#include <vector>
#include <iostream>
using namespace std;

int main ( ) {
    cout << "Enter the size of an array: r & c";
    int r,c;
    cin>>r>>c;
    vector<vector<int> > A(r,vector<int>(c));
    vector<vector<int> > B(r,vector<int>(c));
    vector<vector<int> > C(r,vector<int>(c));

    cout << "enter the first array elements: ";
    for (int i=0;i<r;i++) {
        for (int j=0;j<c;j++) {
            cin >> A[i][j];
        }
    }
for (int i=0; i<r;i++) {
    for (int j=0; j<c; j++) {
        cin >> B[i][j];
    }
}
cout << "Resultant array elements: ";
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            cout << A[i][j] << " ";
        }
cout << endl;
    }
}
