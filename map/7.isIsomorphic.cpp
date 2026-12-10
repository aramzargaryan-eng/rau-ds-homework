#include <iostream>
#include <map>
#include <algorithm>
#include <cassert>

bool isIsomorphic(const std::string& s, const std::string& t){
    if(s.size() != t.size()){
        return false;
    }
    std::map<char, char> m_s;
    std::map<char, char> m_t;
    for(size_t i = 0; i < s.size(); ++i){
        char a = s[i];
        char b = t[i];

        if(m_s.contains(a) && m_s[a] != b){
            return false;
        }

        if(m_t.contains(b) && m_t[b] != a){
            return false;
        }

        m_s[a] = b;
        m_t[b] = a;
    }
    return true;
}

void test(){
    assert(isIsomorphic("aab", "ddc"));
    assert(!isIsomorphic("abab", "aabb"));
    assert(isIsomorphic(" ", " "));
    assert(!isIsomorphic("hopar", "dzyadz"));
    assert(isIsomorphic("axper", "axper"));

    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test:\n";

    std::cout << isIsomorphic("egg", "add") << '\n';     
    std::cout << isIsomorphic("foo", "bar") << '\n';     
    std::cout << isIsomorphic("paper", "title") << '\n'; 

    std::cout << "Running my test... ";
    test();

    return 0;
}