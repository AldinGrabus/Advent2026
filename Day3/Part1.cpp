#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    vector<string> input;
    ifstream in("input.txt");
    int rez = 0;
    while (true) {
        string row;

        getline(in, row);
        if (!in) {
            break;
        }
        input.push_back(move(row));
    }
    for (int i = 0; i < input.size();i++) {
        for (int j = 0; j < input[i].length(); j++) {
            if (input[i][j] == '#') {
                for (int k = 1; k < input.size()-i; k++) {
                    if (i + k > input.size() || j + k > input[i].length())break;
                    if (input[i][j] == '#' && input[i + k][j] == '#' && input[i][j + k] == '#' && input[i + k][j + k] == '#') rez++;
                }
            }
        }
    }
    cout << rez;
    return 0;
}
