#include "pattern.hpp"
#include <iostream>

int main() {
    using namespace example;
    Store store;
    Work batch(store);
    batch.set(1, 75); batch.set(2, 25); batch.commit();
    std::cout << store.balance(1) + store.balance(2) << '\n';
}
