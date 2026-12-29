#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

bool isAnagram(string s, string t) {
    unordered_map<char, int> s_map, t_map;
    if (s.size() != t.size()) {return false;}
    for (char c1 : s){s_map[c1]++;}
    for (char c2 : t){t_map[c2]++;}
    return (s_map == t_map);
}

int main() {
    cout << isAnagram("anagram", "nagaram") << endl;   // expect 1
    cout << isAnagram("rat", "car") << endl;           // expect 0
    cout << isAnagram("aab", "abb") << endl;           // expect 0
    cout << isAnagram("ab", "abc") << endl;            // expect 0
}
