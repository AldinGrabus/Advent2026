#include <iostream>
#include <fstream>
#include <unordered_set>
#include <string>
#include <regex>

using namespace std;

int main() {
    int sum = 0;
    ifstream in("input.txt");
    string input;
    getline(in, input);
    input.erase(0,6);
    string temp;
    string num = "";
    getline(in, temp);
    for (int i = 0; i < temp.size(); i++) {
        if (temp[i] >= '0' && temp[i] <= '9') num += temp[i];
    }
    int start = stoi(num);

    getline(in, temp);
    string num2 = "";
    for (int i = 0; i < temp.size(); i++) {
        if (temp[i] >= '0' && temp[i] <= '9') num2 += temp[i];
    }
    int length = stoi(num2);

    for (int i = 0; i < start; i++) {
        string str = input.substr(i, i+1);
        reverse(str.begin(), str.end());
        input += str;
        if (input.size() >= start+length) break;
    }
    cout << input.substr(start-1, length);
}
