#include <iostream>
using namespace std;

class Solution {
public:
    int nums[10], temp[10];
    int n;

    void backtrack(int pos) {
        if (pos == n) {
            for (int i = 0; i < n; i++)
                cout << temp[i] << " ";
            cout << endl;
            return;
        }

        for (int i = 0; i < n; i++) {
            bool found = false;

            for (int j = 0; j < pos; j++) {
                if (temp[j] == nums[i]) {
                    found = true;
                    break;
                }
            }

            if (found == false) {
                temp[pos] = nums[i];
                backtrack(pos + 1);
            }
        }
    }

    void permute() {
        cout << "Enter size: ";
        cin >> n;

        cout << "Enter numbers: ";
        for (int i = 0; i < n; i++)
            cin >> nums[i];

        backtrack(0);
    }
};

int main() {
    Solution s;
    s.permute();
    return 0;
}
