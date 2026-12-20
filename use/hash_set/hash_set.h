#pragma once

#include <vector>
#include <list>
#include <functional>
#include <stdexcept>
#include <cassert>
#include <iostream>

template <typename T, typename Hash = std::hash<T>>
class HashSet{
    private:
    using Element = T;
    using Bucket = std::list<Element>;
    std::vector<Bucket> table;
    Hash hasher;
    size_t num_buckets;
    size_t getBucketIndex(const T& element)const;

    public:
    explicit HashSet(size_t initial_buckets = 101);
    void insert(const T& Element);
    bool contains(const T& Element)const;
    void remove(const T& Element);
};

template <typename T, typename Hash>
size_t HashSet<T, Hash>::getBucketIndex(const T& element) const{
    return hasher(element) % num_buckets;
}

template <typename T, typename Hash>
HashSet<T, Hash>::HashSet(size_t initial_buckets):table(initial_buckets), hasher(), num_buckets(initial_buckets){
    if(initial_buckets == 0){
        throw std::invalid_argument("Bucket count cannot be zero");
    }
}

template <typename T, typename Hash>
void HashSet<T, Hash>::insert(const T& element){
    size_t index = getBucketIndex(element);
    for(const auto& item : table[index]){
        if(item == element){
            return;
        }
    }
    table[index].push_back(element);
}

template <typename T, typename Hash>
bool HashSet<T, Hash>::contains(const T& element) const{
    size_t index = getBucketIndex(element);
    for(const auto& item : table[index]){
        if(item == element){
            return true;
        }
    }
    return false;
}

template <typename T, typename Hash>
void HashSet<T, Hash>::remove(const T& element){
    size_t index = getBucketIndex(element);
    auto& bucket = table[index];
    for(auto it = bucket.begin(); it != bucket.end(); ++it){
        if(*it == element){
            bucket.erase(it);
            return;
        }
    }
}

