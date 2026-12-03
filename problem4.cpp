#include <iostream>
#include <vector>
using namespace std;

int countHillValley(const vector<int>& nums) {
    int n = nums.size();
    vector<int> v;
    for (int i = 0; i < n; i++) {
        if (v.empty() || v.back() != nums[i])
            v.push_back(nums[i]);
    }

    int size = v.size();
    int count = 0;
    for (int i = 1; i <= size - 2; i++) {
        bool hill = v[i] > v[i - 1] && v[i] > v[i + 1];
        bool valley = v[i] < v[i - 1] && v[i] < v[i + 1];
        if (hill || valley)
            count++;
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];
    cout << countHillValley(nums) << endl;
}