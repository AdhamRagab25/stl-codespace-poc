// Exercise 3 - std::map
//
// (a) count_words: how many times each word appears.
//       {"the", "cat", "the"}  ->  {"cat": 1, "the": 2}
// (b) most_common: the word with the highest count. If there is a tie, return the
//     word that comes first alphabetically. Return "" for an empty map.
//
// Hint: iterating over a std::map visits the keys in sorted order.
#pragma once
#include <map>
#include <string>
#include <vector>

inline std::map<std::string, int> count_words(const std::vector<std::string>& words) {
  std::map<std::string, int> counts;
  // TODO

  return counts;
}

inline std::string most_common(const std::map<std::string, int>& counts) {
  std::string best;
  // TODO

  return best;
}
