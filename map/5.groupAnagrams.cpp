#include <iostream>
#include <map>
#include <vector>
#include <cassert>
#include <algorithm>

std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& vec){
    std::map<std::string, std::vector<std::string>> m;
    std::vector<std::vector<std::string>> result;
    for(const std::string& el : vec){
        std::string klyuch = el;
        std::sort(klyuch.begin(), klyuch.end());
        m[klyuch].push_back(el);
    }

    for(const auto& [key, vector] : m){
        result.push_back(vector);
    }

    return result;
}

void test(){
    std::vector<std::string> words;
    auto empty = groupAnagrams(words);
    assert(empty.empty());

    words.push_back("listen");
    words.push_back("silent");
    words.push_back("the eyes");
    words.push_back("they see");
    words.push_back("funeral");
    words.push_back("realfun");

    auto result = groupAnagrams(words);

    for(const auto& vector : result){
        std::cout << "[ ";
        for(const std::string& word : vector){
            std::cout << "'" << word << "' ";
        }
        std::cout << "] ";
    }
    std::cout << '\n';

    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test: ";
    std::vector<std::string> words = {"eat", "tea", "tan", "ate", "nat", "bat"};
    auto result = groupAnagrams(words);
    for(const auto& vector : result){
        std::cout << "[ ";
        for(const auto& word : vector){
            std::cout << "'"<< word << "' ";
        }
        std::cout << "] ";
    }
    std::cout << '\n';

    std::cout << "Running my test: \n";
    test();
    return 0;
}