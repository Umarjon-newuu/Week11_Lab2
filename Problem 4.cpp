#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    while (cin >> n) {
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        sort(a.begin(), a.end());
        int cnt = 0;
        for (int i = 0; i < n; ) {
            ++cnt;
            int j = i + 1;
            while (j < n && a[j] == a[i]) ++j;
            i = j;}
        cout << "Unique=" << cnt << '\n';
    }
    return 0;
}


























//vashe boru
