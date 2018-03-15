# Unit of Work in C++

**Pattern type:** Enterprise application architecture (persistence).

Stage updates and publish them with one map swap after validation. The example uses a single thread.

## Design tradeoff

The full batch succeeds or the store stays as it was. Copying the store increases commit cost.

## Big O complexity

With n balances and k staged changes, commit costs O(n + k log(n + k + 1)) time and O(n + k) working space.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
100
```
