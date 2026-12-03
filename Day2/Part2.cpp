#include <iostream>
#include <fstream>
#include <unordered_map>

using namespace std;

int main()
{
    ifstream in("input.txt");
    int total = 0;
    unordered_map<char, int> input;
    while (true) {
        char inp;
        in >> inp;
        if (!in)break;
        input[inp]++;
    }
    vector<char> rez = { 'r','v','b','g','y','o' };
    for (int i = 0; i < rez.size(); i++) {
        total += (input[rez[i]] * 6) - 1;
        cout << (input[rez[i]] * 6) - 1 << endl;
    }
    total++;


    cout << total << endl;
    return 0;
}
