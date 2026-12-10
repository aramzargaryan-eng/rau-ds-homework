#include <iostream>
#include <cassert>
#include <map>

int firstUniqueChar(const std::string& s){
    std::map<char, int> m;
    for(char c : s){
        m[c]++;
    }
    for(size_t i = 0; i < s.size(); ++i){
        if(m[s[i]] == 1){
            return i;
        }
    }
    return -1;
}

void test(){
    std::string h = "hopar";
    int res = firstUniqueChar(h);
    assert(res == 0);
    std::string a = "arar";
    assert(firstUniqueChar(a) == -1);
    std::string empty = "";
    assert(firstUniqueChar(empty) == -1);

    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test: \n";
    std::string s = "leetcode";
    std::cout << firstUniqueChar(s) << '\n';  

    std::string s2 = "loveleetcode";
    std::cout << firstUniqueChar(s2) << '\n';
    
    std::cout << "Running my test... ";
    test();
    return 0;
}