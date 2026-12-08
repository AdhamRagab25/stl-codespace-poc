// Slide poll: "Which of these compile, and what does each one print?"
// Open this file, then Terminal > Run Task > "Poll: run all cases (current file)".
//
// Answers (keep these off the slide):
//   A  compiles, prints "size = 1": operator[] INSERTS a missing key with value 0.
//   B  does NOT compile: operator[] is non-const, so it can't be used on a const map.
//   C  compiles, then throws std::out_of_range at run time: at() never inserts.
//   D  compiles, prints "size = 0": find() is the read-only way to look a key up.
#include <iostream>
#include <map>
#include <string>

int main() {
  std::map<std::string, int> visits;
  const std::map<std::string, int>& read_only = visits;

#if defined(CASE_A)
  if (visits["Bloor St"] == 0) std::cout << "never visited\n";
#elif defined(CASE_B)
  if (read_only["Bloor St"] == 0) std::cout << "never visited\n";
#elif defined(CASE_C)
  if (read_only.at("Bloor St") == 0) std::cout << "never visited\n";
#elif defined(CASE_D)
  if (read_only.find("Bloor St") == read_only.end()) std::cout << "never visited\n";
#else
#error "Pick a case: compile with -DCASE_A ... -DCASE_D"
#endif

  (void)read_only;
  std::cout << "size = " << visits.size() << "\n";
  return 0;
}
