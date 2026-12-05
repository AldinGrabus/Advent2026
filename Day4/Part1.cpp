#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
using namespace std;


int main() {
    int sum = 0;
    ifstream in("input.txt");
    while (true) {
        string row;
        getline(in, row);
        if (!in) {
            break;
        }

        int summy = 0;
        for (int i = 1;; ++i) {
            bool is_done = [&] {
                for (int j = 0; j < i; ++j) {
                    char sj = row[j];
                    for (int k = j + i; k < row.size(); k += i) {
                        if (sj == '?' and row[k] != '?') {
                            sj = row[k];
                        }
                        else if (row[k] != '?' and sj != row[k]) {
                            return false;
                        }
                    }
                }
                summy += i;
                cout << i << endl;
                return true;
                }();

            if (is_done) {
                break;
            }
        }
        sum += summy;
    }

    cout<<sum<<endl;
}
