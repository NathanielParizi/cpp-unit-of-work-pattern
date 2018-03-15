#include "pattern.hpp"
#include <cassert>

int main() {
    using namespace example;
    Store store;
    Work w(store);
    w.set(1, 20); w.set(2, -1);
    try { w.commit(); assert(false); } catch (const std::invalid_argument&) {}
    assert(store.balance(1) == 0);
    w.rollback(); w.set(2, 10); w.commit();
    assert(store.balance(1) == 0 && store.balance(2) == 10);
}
