#pragma once

#include <cassert>
#include <iostream>

template <typename E>
AList<E>::AList(int size) {
    assert((size > 0) && "Tamanho inicial da lista inválido.");

    maxSize_ = size;
    size_ = curr_ = 0;
    data_ = new E[maxSize_];
}

template <typename E>
AList<E>::~AList() {
    delete [] data_;
}

template <typename E>
void AList<E>::clear() {
    size_ = curr_ = 0;
}

template <typename E>
void AList<E>::insert(const E& elem) {
    assert((size_ < maxSize_) && "Lista cheia.");
    assert(((curr_ >= 0) && (curr_ <= size_)) && "Posição atual inválida.");

    for(int i = size_; i > curr_; i--) {
        data_[i] = data_[i-1];
    }
    data_[curr_] = elem;
    size_++;
}

template <typename E>
void AList<E>::append(const E& elem) {
    assert((size_ < maxSize_) && "Lista cheia.");

    data_[size_++] = elem;
}

template <typename E>
E AList<E>::remove() {
    assert(((curr_ >= 0) && (curr_ < size_)) && "Posição atual inválida.");

    E elem = data_[curr_];
    for(int i = curr_; i < size_-1; i++) {
        data_[i] = data_[i+1];
    }
    size_--;
    return elem;
}

template <typename E>
void AList<E>::moveToStart() {
    curr_ = 0;
}

template <typename E>
void AList<E>::moveToEnd() {
    curr_ = size_;
}

template <typename E>
void AList<E>::moveToPos(int pos) {
    assert(((pos >= 0) && (pos <= size_)) && "Posição inválida");

    curr_ = pos;
}

template <typename E>
void AList<E>::prev() {
    if(curr_ > 0) curr_--;
}

template <typename E>
void AList<E>::next() {
    if(curr_ < size_) curr_++;
}

template <typename E>
const int AList<E>::currPos() {
    return curr_;
}

template <typename E>
const int AList<E>::length() {
    return size_;
}

template <typename E>
E AList<E>::getValue() const {
    assert(((curr_ >= 0) && (curr_ <= size_)) && "Posição atual inválida.");

    return data_[curr_];
}

template <typename E>
void AList<E>::show() {
    std::cout << "Start - ";
    for(int i = 0; i < size_; i++) {
        std::cout << data_[i] << " - ";
    }
    std::cout << "End" << std::endl;
}