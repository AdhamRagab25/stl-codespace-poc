// Exercise 1 - Function templates
//
// Write ONE function that works for vectors of ints, doubles, strings, ...
// It returns how many elements in `values` are greater than `threshold`.
//
//   count_greater(std::vector<int>{3, 8, -1, 10}, 7)  ->  2
//
// When you're done: Ctrl+Shift+B (compile & run) and look for "Exercise 1".
#pragma once
#include <vector>

template <typename T>
int count_greater(const std::vector<T>& values, const T& threshold) {
  int count = 0;
  // TODO: loop over values and count the ones greater than threshold

  return count;
}
