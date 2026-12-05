#include "MaxHeap.h"
#include "Test/1.default_constructor_test"
#include "Test/2.heapify_constructor_test"
#include "Test/3.push_test"
#include "Test/4.pop_test"
#include "Test/5.top_test"
#include "Test/6.size_test"
#include "Test/7.empty_test"
#include "Test/8.clear_test"
#include "Test/9.isHeap_test"

int main(){
    std::cout << "Running MaxHeap tests...\n";
    default_constructor_test();
    heapify_constructor_test();
    push_test();
    pop_test();
    top_test();
    size_test();
    empty_test();
    clear_test();
    isHeap_test();

    std::cout << "All tests passed!\n";
    return 0;
}