#include "hash_set.h"
#include "Test/1.constructor_test"
#include "Test/2.insert_test"
#include "Test/3.contains_test"
#include "Test/4.remove_test"

int main(){
    std::cout << "Running some tests\n";
    constructor_test();
    insert_test();
    contains_test();
    remove_test();
    std::cout << "All tests passed\n";
    return 0;
}