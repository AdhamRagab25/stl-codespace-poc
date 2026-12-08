// Exercise 2 - Iterators and erase()
//
// Remove every word shorter than `min_length` from `words`, IN PLACE,
// using an iterator loop and words.erase(it).
//
//   {"a", "tree", "is", "green"}, min_length 3  ->  {"tree", "green"}
//
// Careful: erase(it) invalidates `it` and returns an iterator to the NEXT element.
// This build has the STL's debug checks on, so a wrong loop stops with an
// error message instead of quietly giving a wrong answer.
#pragma once
#include <cstddef>
#include <string>
#include <vector>

inline void remove_short_words(std::vector<std::string>& words, std::size_t min_length) {
  for (auto it = words.begin(); it != words.end(); /* no ++it here */) {
    if (it->size() < min_length) {
      it = words.erase(it);  // erase returns the next element: don't skip it
    } else {
      ++it;
    }
  }
}
