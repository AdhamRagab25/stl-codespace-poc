// Runs the checks for all three exercises. You don't need to edit this file.
// Compile & run: Ctrl+Shift+B     Debug: F5
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "exercise1.h"
#include "exercise2.h"
#include "exercise3.h"

namespace {

int passed = 0, failed = 0;

std::string show(const std::string& s) { return "\"" + s + "\""; }
std::string show(int n) { return std::to_string(n); }
std::string show(const std::vector<std::string>& v) {
  std::ostringstream out;
  out << "{";
  for (std::size_t i = 0; i < v.size(); ++i) out << (i ? ", " : "") << show(v[i]);
  out << "}";
  return out.str();
}

template <typename T>
void check(const std::string& what, const T& got, const T& expected) {
  bool ok = (got == expected);
  (ok ? passed : failed)++;
  std::cout << (ok ? "  [pass] " : "  [FAIL] ") << what;
  if (!ok) std::cout << "\n           got " << show(got) << ", expected " << show(expected);
  std::cout << "\n";
}

}  // namespace

int main() {
  std::cout << "Exercise 1 - function templates\n";
  check("ints greater than 7", count_greater(std::vector<int>{3, 8, -1, 10, 8}, 7), 3);
  check("doubles greater than 1.0", count_greater(std::vector<double>{0.5, 2.5, 1.0}, 1.0), 1);
  check("strings after \"banana\"",
        count_greater(std::vector<std::string>{"apple", "pear", "fig"}, std::string("banana")), 2);

  std::cout << "\nExercise 2 - iterators and erase()\n";
  std::vector<std::string> w1{"a", "tree", "is", "green", "ok", "forest"};
  remove_short_words(w1, 3);
  check("mixed words", w1, {"tree", "green", "forest"});
  std::vector<std::string> w2{"to", "be", "or", "not"};
  remove_short_words(w2, 3);
  check("short words next to each other", w2, {"not"});
  std::vector<std::string> w3;
  remove_short_words(w3, 3);
  check("empty vector", w3, {});

  std::cout << "\nExercise 3 - std::map\n";
  auto counts = count_words({"the", "cat", "the", "hat", "cat", "the"});
  check("count of \"the\"", counts.count("the") ? counts.at("the") : 0, 3);
  check("count of \"cat\"", counts.count("cat") ? counts.at("cat") : 0, 2);
  check("number of different words", static_cast<int>(counts.size()), 3);
  check("most common word", most_common(counts), std::string("the"));
  check("tie goes to the alphabetically first word", most_common(count_words({"b", "a", "b", "a"})),
        std::string("a"));
  check("empty map", most_common({}), std::string(""));

  std::cout << "\nThe map's contents in iteration order:";
  for (const auto& [word, n] : counts) std::cout << "  " << word << "=" << n;
  std::cout << "\n\n" << passed << " passed, " << failed << " failed\n";
  return failed == 0 ? 0 : 1;
}
