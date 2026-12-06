#include <iostream>
#include <vector>
#include <set>
#include <cassert>

std::vector<int> symmetricDifference(const std::vector<int>& v1, const std::vector<int>& v2){
    std::set<int> s1(v1.begin(), v1.end());
    std::set<int> s2(v2.begin(), v2.end());
    std::vector<int> res;

    for(int el : s1){
        if(!s2.count(el)){
            res.push_back(el);
        }
    }
    for(int el : s2){
        if(!s1.count(el)){
            res.push_back(el);
        }
    }
    return res;
}

void test(){
    std::vector<int> v1;
    std::vector<int> v2;
    auto result = symmetricDifference(v1, v2);
    assert(result.empty());

    v1.push_back(1);
    v1.push_back(12);
    v1.push_back(13);
    v1.push_back(14);
    v1.push_back(15);

    v2.push_back(1);
    v2.push_back(12);
    v2.push_back(13);
    v2.push_back(14);
    v2.push_back(15);

    result = symmetricDifference(v1, v2);

    assert(result.empty());

    v1.push_back(67);
    v2.push_back(911);

    result = symmetricDifference(v1, v2);

    assert(result.size() == 2);
    assert(result.back() == 911);
    assert(result.front() == 67);

    v1.clear();
    v2.clear();

    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test: ";
    std::vector<int> arr1 = {1, 2, 3, 4};
    std::vector<int> arr2 = {3, 4, 5, 6};
    auto result = symmetricDifference(arr1, arr2);

    for(int el : result){
        std::cout << el  << " ";
    }

    std::cout << '\n';

    std::cout << "Running my test... ";
    test();

    return 0;
}