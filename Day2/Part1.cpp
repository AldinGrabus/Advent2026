#include <iostream>
#include <fstream>
#include <unordered_map>

using namespace std;

int main()
{
    unordered_map<char, int> map = { {'r',0},{'o',1}, {'y',2}, {'g',3}, {'b',4}, {'v',5}, };
    ifstream in("input.txt");
    int last = 0;
    int total = 0;
    while (true) {
        char input;
        in >> input;
        if (!in)break;
        if (map[input] <= last) {
            total += 6 - last + map[input];
        }
        else total += map[input] - last;
        last = map[input];
    }
    cout << total << endl;
    return 0;
}
