#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    while (cin >> n) {
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];
        vector<int> out;
        for (int i = 0; i < n; ++i) {
            if (i == 0 || a[i] != a[i - 1]) out.push_back(a[i]);
        }
        for (size_t i = 0; i < out.size(); ++i) {
            if (i) cout << ' ';
            cout << out[i];
        }
        cout << '\n';
    }
    return 0;
}
