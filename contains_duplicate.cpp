#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

bool containsDuplicate(vector<int>& nums) {

    // empty set of ints
    unordered_set<int> seen = {};
    // loop over nums
    for (int x : nums) {
        // if in set : ret tru
        if (seen.count(x)){return true;}
        // else: add to set
        seen.insert(x);
    }

    return false;
}

int main() {
    vector<int> a = {1, 2, 3, 1};
    vector<int> b = {1, 2, 3, 4};
    cout << containsDuplicate(a) << endl;   // expect 1
    cout << containsDuplicate(b) << endl;   // expect 0
}
