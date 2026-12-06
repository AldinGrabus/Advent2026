#include <iostream>
#include <fstream>
#include <unordered_set>
#include <string>
#include <regex>

using namespace std;


void regexMatching(int& inp, string reg) {
    if(regex_match(reg, regex("[*][0-9]"))){
        inp *= (reg[1]-'0');
    }
    else if (regex_match(reg, regex("[0-9]"))) {
        inp = inp * 10 + (reg[0] - '0');
    }
    else if (regex_match(reg, regex("[/][0-9]"))) {
        inp /= (reg[1] - '0');
    }
    else if (regex_match(reg, regex("[0-9][-][>][0-9]"))) {
        char prvi = reg[0];
        string rez = to_string(inp);
        for (int i = 0; i < rez.size(); i++) {
            if (rez[i] == prvi) rez[i] = reg[3];
        }
        if (rez != "")inp = stoi(rez);
        else inp = 0;
    }
    else if (regex_match(reg, regex("oct"))) {
        string rez = "";
        while (inp > 0) {
            rez += (inp % 8)+'0';
            inp /= 8;
        }
        reverse(rez.begin(), rez.end());

        if (rez != "")inp = stoi(rez);
        else inp = 0;
    }
    else if (regex_match(reg, regex("bksp"))) {
        inp /= 10;
    }

}

int main() {
    int sum = 0;
    ifstream in("input.txt");
    vector<string> input;
    string row;
    getline(in, row);
    string temp = "";
    for (int i = 0; i < row.size(); i++) {
        if (row[i] == '[' || row[i] == ']') continue;
        if (row[i] == ' ') {
            input.push_back(temp);
            cout << temp << endl;
            temp = "";
        }
        else temp += row[i];
    }
    input.push_back(temp);
    input.push_back("*1");
    cout << input.size();
    unordered_set<int> rez;
    for (int i = 0; i < input.size(); i++) {
        for (int j = 0; j< input.size(); j++) {
            for (int k = 0; k < input.size(); k++) {
                int inp = 0;
                regexMatching(inp, input[i]);
                regexMatching(inp, input[j]);
                regexMatching(inp, input[k]);
                rez.insert(inp);
            }
        }
    }
    for (auto in : rez) {
        sum += in;
    }
    cout<<endl << sum << endl;
}
