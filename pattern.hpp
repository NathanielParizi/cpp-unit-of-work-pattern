#pragma once

#include <map>
#include <stdexcept>

namespace example {

class Store {
    friend class Work;
    std::map<int,int> balances;
public:
    int balance(int id) const {
        auto it = balances.find(id);
        return it == balances.end() ? 0 : it->second;
    }
};
class Work {
    Store& store;
    std::map<int,int> staged;
public:
    explicit Work(Store& s) : store(s) {}
    void set(int id, int balance) { staged[id] = balance; }
    void rollback() { staged.clear(); }
    void commit() {
        auto updated = store.balances;
        for (const auto& [id, balance] : staged) {
            if (balance < 0) throw std::invalid_argument("Negative balance");
            updated[id] = balance;
        }
        store.balances.swap(updated);
        staged.clear();
    }
};

} // namespace example
