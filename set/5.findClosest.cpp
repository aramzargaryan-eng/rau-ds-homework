#include <iostream>
#include <set>
#include <cassert>
#include <cstdlib>
#include <iterator>

int findClosest(const std::set<int>& s, const int target){
    if(s.empty()){
        return -1;
    }
    auto it = s.lower_bound(target);

    if(it == s.begin()){
        return *it;
    }

    if(it == s.end()){
        return *std::prev(it);
    }

    if(it != s.end() && *it == target){
        return target;
    }

    int right = *it;
    int left = *std::prev(it);
    if(std::abs(target -  left) <= std::abs(target - right)){
        return left;
    }
    return right;
}

void test(){
    std::set<int> s;
    assert(findClosest(s, 67) * 67 == -67);

    s.insert(10);
    s.insert(45);
    s.insert(27);
    s.insert(34);

    assert(findClosest(s, 1000) == 45);
    assert(findClosest(s, 29) == 27);
    assert(findClosest(s, 10) == 10);

    s.clear();
    
    std::cout << "passed\n";
}

int main(){

    std::cout << "github example test\n";

    std::set<int> s = {1, 5, 10, 15, 20};
    std::cout << findClosest(s, 12) << '\n';  
    std::cout << findClosest(s, 13) << '\n';   
    std::cout << findClosest(s, 10) << '\n';

    std::cout << "Running my test... ";
    test();

    return 0;
}