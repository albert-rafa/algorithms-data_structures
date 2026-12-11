#include <cassert>
#include "../common/MyList.h"
#include <iostream>

template <typename L>
void test_list() {
    L lista;

    // Start -> |
    // Test length and currPos
    assert(lista.length() == 0);

    // Start -> | 0
    // Test insert
    lista.insert(0);
    assert(lista.length() == 1);

    // Start -> | 0 1 2
    // Test append
    lista.append(1);
    lista.append(2);
    assert(lista.length() == 3);

    // Start -> 0 | 1 2
    // Test move to next
    lista.next();
    assert(lista.currPos() == 1);

    // Start -> | 0 1 2
    // Test prev
    lista.prev();
    assert(lista.currPos() == 0);

    // Start -> 0 1 | 2
    // Test moveToPos
    lista.moveToPos(2);
    assert(lista.currPos() == 2);

    // Start -> 0 1 2 |
    // Test moveToEnd
    lista.moveToEnd();
    assert(lista.currPos() == 3);

    // Start -> | 0 1 2
    // Test moveToStart
    lista.moveToStart();
    assert(lista.currPos() == 0);

    // Start -> | 1 2
    // Test remove
    int removed = lista.remove();
    assert(removed == 0);
    assert(lista.length() == 2);

    // Start -> 1 | 2
    // Test getValue
    lista.next();
    assert(lista.getValue() == 2);

    // Test clear
    lista.clear();
    assert(lista.length() == 0);

    std::cout << "All tests passed." << std::endl;
}