#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        bool sorted = true;
        for (int i = 1; i < n && sorted; ++i)
            if (a[i] < a[i-1]) sorted = false;

        cout << (sorted ? "Sorted" : "Not Sorted") << '\n';
    }
}
