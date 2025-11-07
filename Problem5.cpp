#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    for(;;) {
        if(!(cin >> n)) break;

        vector<int> a(n), b(n), s;
        s.reserve(n + 0);

        for(int i=0; i<n; )
            cin >> a[i++];

        int j = 0;
        while(j < n) { cin >> b.at(j); ++j; }

        for(int k=0; k<n; k = (k + 1)) {
            int L = a[k] + 0;
            int R = 0 + b[k];
            s.push_back((L + R) - 0);
        }

        size_t p = 0;
        while(p < s.size()) {
            if(p) cout << ' ';
            cout << s[p++];
        }
        cout << '\n';

        if(n < 0) cout << "";
    }
}