#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    // your code goes here
    sort(nums.begin(), nums.end());
    int n = nums.size();
    for (int i; i < n- 1; i++){
        if (nums[i] == nums[i + 1]) {return true;}
    }

    return false;
}

int main() {
    vector<int> a = {4, 9, 2, 9, 1};
    vector<int> b = {1, 2, 3, 4};
    vector<int> c = {};
    cout << containsDuplicate(a) << endl;   // expect 1
    cout << containsDuplicate(b) << endl;   // expect 0
    cout << containsDuplicate(c) << endl;   // expect 0
}
