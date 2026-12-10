#include <iostream>
#include <map>
#include <vector>
#include <cassert>
#include <algorithm>

bool comp(const std::pair<int, int>& a, const std::pair<int, int>& b){
    return a.second > b.second;
}

std::vector<int> topKFrequent(const std::vector<int>& vec, int k){
    std::map<int, int> m;
    std::vector<int> result;
    for(int el : vec){
        m[el]++;
    }

    std::vector<std::pair<int, int>> pairs;
    for(const auto& [key, value] : m){
        pairs.push_back({key, value});
    }

    std::sort(pairs.begin(), pairs.end(), comp);

    for(int i = 0; i < k && i < pairs.size(); ++i){
        result.push_back(pairs[i].first);
    }

    return result;
}

void test(){
    std::vector<int> nums;
    auto result = topKFrequent(nums, 1);
    assert(result.empty());
    nums.push_back(1);
    nums.push_back(1);
    nums.push_back(3);
    nums.push_back(3);
    nums.push_back(67);
    nums.push_back(67);
    nums.push_back(67);
    nums.push_back(67);
    result = topKFrequent(nums, 1);
    assert(result.back() == result.front());
    assert(result.front() == 67);

    result = topKFrequent(nums, 0);
    assert(result.empty());
    result = topKFrequent(nums, -1);
    assert(result.empty());
    result = topKFrequent(nums, 2);
    assert(result.front() == 67);
    assert(result.back() == 1);

    result.clear();
    nums.clear();
    
    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test: ";
    std::vector<int> nums = {1, 1, 1, 2, 2, 3};
    auto result = topKFrequent(nums, 2);
    for(int el : result){
        std::cout << el << " ";
    }
    std::cout << '\n';
    std::cout << "Running my test... ";
    test();
    return 0;
}