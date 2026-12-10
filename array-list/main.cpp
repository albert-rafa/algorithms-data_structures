#include "AList.h"

#include<iostream>

void print_size(int size) {
    std::cout << "Size: " << size << std::endl;
}

void print_curr(int pos) {
    std::cout << "Cursor: " << pos << std::endl;
}

void print_elem(int elem) {
    std::cout << "Element: " << elem << std::endl;
}

int main() {
    AList<int> l;
    l.insert(9);
    l.insert(7);
    l.next();
    l.insert(3);
    l.append(10);
    l.insert(4);
    l.moveToStart();
    l.remove();
    l.show();
    print_size(l.length());
    print_curr(l.currPos());
    l.moveToPos(2);
    l.prev();
    print_curr(l.currPos());
    print_elem(l.getValue());
}