#include <iostream>
#include <vector>
using namespace std;

void addOne(vector<int> v) {
    v.push_back(1);
}

int main() {
    vector<int> a = {5, 7};
    addOne(a);
    cout << a.size() << "\n";
}