#include <iostream>
#include <vector>
using namespace std;
int findMiddleIndex(const vector<int>& nums) {
    int n = nums.size();
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += nums[i];
    }
    int leftSum = 0;
    for (int i = 0; i < n; i++) {
        if (leftSum == total - leftSum - nums[i])
            return i;
        leftSum += nums[i];
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << findMiddleIndex(nums) << endl;
}