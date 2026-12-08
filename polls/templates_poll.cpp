// Slide poll: "Which of these calls compile, and what does each one print?"
// Show the five cases on a slide, take the vote, then settle it live:
//   open this file, then Terminal > Run Task > "Poll: run all cases (current file)"
//
// Answers (keep these off the slide):
//   A  compiles, prints 7.
//   B  does NOT compile: T is deduced as int from 3 and as double from 7.5, a conflict.
//   C  compiles, prints 7.5: an explicit <double> means there's nothing left to deduce.
//   D  compiles, but T = const char*, so it compares the two ADDRESSES, not the words.
//      Which one "wins" depends on where the compiler put the literals in memory.
//   E  does NOT compile: std::string from the first argument, const char* from the second.
#include <iostream>
#include <string>

template <typename T>
T bigger(T a, T b) {
  return a > b ? a : b;
}

int main() {
#if defined(CASE_A)
  std::cout << bigger(3, 7) << "\n";
#elif defined(CASE_B)
  std::cout << bigger(3, 7.5) << "\n";
#elif defined(CASE_C)
  std::cout << bigger<double>(3, 7.5) << "\n";
#elif defined(CASE_D)
  std::cout << bigger("pear", "apple") << "\n";
#elif defined(CASE_E)
  std::cout << bigger(std::string("pear"), "apple") << "\n";
#else
#error "Pick a case: compile with -DCASE_A ... -DCASE_E"
#endif
  return 0;
}
