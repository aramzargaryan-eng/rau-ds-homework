#include <iostream>
#include <cassert>
#include <vector>
#include <set>

std::vector<int>  findMissingNumbers(const std::vector<int>& vec, int N){
    std::vector<int> res;
    std::set<int> s;

    for(int el : vec){
        s.insert(el);
    }

    for(int i = 1; i <= N; ++i){
        if(!s.count(i)){
            res.push_back(i);
        }
    }
    return res;
}

void test(){
    std::vector<int> vec;
    auto result = findMissingNumbers(vec, 4);
    assert(result.back() == 4);
    assert(result.front() == 1);
    assert(result.size() == 4);
    assert(result[1] == 2);
    assert(result[2] == 3);

    result.clear();

    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test: ";
    std::vector<int> nums = {1, 3, 5, 6};
    auto result = findMissingNumbers(nums, 6);
    for(int el : result){
        std::cout << el << " ";
    }
    std::cout << std::endl;

    std::cout << "Running my test... ";
    test();

    return 0;
}