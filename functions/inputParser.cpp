#include "inputParser.h"
#include <sstream>
#include <string>
#include <vector>
using namespace std;

vector<string> parser(const string &s) {
  stringstream ss(s);
  vector<string> inputParsed;
  string word;
  while (ss >> word) {
    inputParsed.push_back(word);
  }
  return inputParsed;
}
