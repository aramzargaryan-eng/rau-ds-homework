#include <iostream>
#include <cassert>
#include <set>
#include <iterator>

int rangeCount(const std::set<int>& s, int low, int high){
    auto begin = s.lower_bound(low);
    auto end = s.upper_bound(high);
    return std::distance(begin, end);
}

void test(){
    std::set<int> s = {1, 6, 8, 35, 78, 98, 110, 234, 911};
    assert(rangeCount(s, 7, 99) == 4);
    assert(rangeCount(s, 34, 34) == 0);
    assert(rangeCount(s, -67, -54) == 0);
    assert(rangeCount(s, 1, 911) == 9);
    assert(rangeCount(s, 235, 1000) == 1);

    s.clear();
    assert(rangeCount(s, 1, 5) == 0);

    std::cout << "passed\n";
}

int main(){
    std::cout << "github example test: ";
    std::set<int> s = {1, 3, 5, 7, 9, 11, 13, 15};
    std::cout << rangeCount(s, 5, 11) << '\n';
    
    std::cout << "Running my test... ";
    test();
    return 0;
}