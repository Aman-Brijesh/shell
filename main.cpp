#include "functions/inputParser.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
  while (true) {
    cout << " shell> ";
    string input;
    if (!getline(cin, input)) {
      break;
    }

    vector<string> parsedInput = parser(input);
    if (parsedInput.empty()) {
      continue;
    }
    for (const string &word : parsedInput) {
      cout << "Word: " << word << '\n';
    }
  }
}
