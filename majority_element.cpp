#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int majorityElement(vector<int>& nums) {
    unordered_map<int, int> count;
    int n = nums.size();

    for (int x : nums){
        count[x]++; // init at 1
        if (count[x] > n/2){return x;}
    }

    return -1;   // never reached: a majority always exists
}

int main() {
    vector<int> a = {3, 2, 3};
    vector<int> b = {2, 2, 1, 1, 1, 2, 2};
    vector<int> c = {5};
    cout << majorityElement(a) << endl;   // expect 3
    cout << majorityElement(b) << endl;   // expect 2
    cout << majorityElement(c) << endl;   // expect 5
}
