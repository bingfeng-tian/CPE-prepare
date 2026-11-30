// 00612
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct DNA {
    string seq;
    int inv; // 紀錄未排序程度
};

// 步驟一：計算未排序程度
int getInversions(const string& s) {
    int count = 0;
    for (int i = 0; i < s.size(); i++) {
        for (int j = i + 1; j < s.size(); j++) {
            if (s[i] > s[j]) {
                count++;
            }
        }
    }
    return count;
}

int main() {
    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<DNA> dnas(m);

        for (int i = 0; i < m; i++) {
            cin >> dnas[i].seq;
            dnas[i].inv = getInversions(dnas[i].seq);
        }

        // 步驟二：穩定排序（程度小的在前，相同則保留原順序）
        stable_sort(dnas.begin(), dnas.end(), [](const DNA& a, const DNA& b) {
            return a.inv < b.inv;
        });

        // 步驟三：輸出結果
        for (const auto& d : dnas) {
            cout << d.seq << "\n";
        }
        if (t > 0) cout << "\n"; // 各組測試資料之間空一行
    }
    return 0;
}