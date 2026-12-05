#pragma once
#include <iostream>
#include <cassert>
#include <cstddef>
#include <vector>
#include <algorithm>
#include <stdexcept>

template <typename T>
class MaxHeap {
private:
    std::vector<T> heap;
    
    size_t parent(size_t i) const;
    size_t leftChild(size_t i) const;
    size_t rightChild(size_t i) const;
    
    void siftUp(size_t i);
    void siftDown(size_t i);

public:
    MaxHeap();
    MaxHeap(const std::vector<T>& data);
    
    void push(const T& value);
    void pop();
    const T& top() const;
    
    size_t size() const;
    bool empty() const;
    void clear();
    
    static bool isHeap(const std::vector<T>& data);
};

template <typename T>
size_t MaxHeap<T>::parent(size_t i) const{
    return (i - 1) / 2;
}

template <typename T>
size_t MaxHeap<T>::leftChild(size_t i) const{
    return i * 2 + 1;
}

template <typename T>
size_t MaxHeap<T>::rightChild(size_t i) const{
    return i * 2 + 2;
}

template <typename T>
void MaxHeap<T>::siftUp(size_t i){
    while(i > 0 && heap[i] > heap[parent(i)]){
        std::swap(heap[i], heap[parent(i)]);
            i = parent(i);
    }
}

template <typename T>
void MaxHeap<T>::siftDown(size_t i){
    size_t biggest = i;
    for(;;){
        if(leftChild(i) < heap.size() && heap[leftChild(i)] > heap[biggest]){
            biggest = leftChild(i);
        }
        if(rightChild(i) < heap.size() && heap[rightChild(i)] > heap[biggest]){
            biggest = rightChild(i);
        }
        if(biggest == i){
            break;
        }
        std::swap(heap[i], heap[biggest]);
        i = biggest;
    }
}

template <typename T>
MaxHeap<T>::MaxHeap() = default;

template <typename T>
MaxHeap<T>::MaxHeap(const std::vector<T>& data):heap(data){
    if(heap.empty()){
        return;
    }
    for(size_t i = heap.size() / 2; i > 0; --i){
        siftDown(i - 1);
    }
}

template <typename T>
void MaxHeap<T>::push(const T& value){
    heap.push_back(value);
    siftUp(heap.size() - 1);
}

template <typename T>
void MaxHeap<T>::pop(){
    if(heap.empty()){
        throw std::out_of_range("empty heap");
    }
    if(heap.size() == 1){
        heap.pop_back();
        return;
    }
    heap[0] = heap.back();
    heap.pop_back();
    siftDown(0);
}

template <typename T>
const T& MaxHeap<T>::top() const{
    if(heap.empty()){
        throw std::out_of_range("empty heap");
    }
    return heap[0];
}

template <typename T>
size_t MaxHeap<T>::size()const{
    return heap.size();
}

template <typename T>
bool MaxHeap<T>::empty() const{
    return heap.empty();
}

template <typename T>
void MaxHeap<T>::clear(){
    heap.clear();
}

template <typename T>
bool MaxHeap<T>::isHeap(const std::vector<T>& data){
    for(size_t i = 0; i < data.size() / 2; ++i){
        size_t left = i * 2 + 1;
        size_t right = i * 2 + 2;
        if(left < data.size() && data[i] < data[left]){
            return false;
        }
        if(right< data.size() && data[i] < data[right]){
            return false;
        }
    }
    return true;
}

