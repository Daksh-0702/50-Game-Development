// Daksh Bhat - Game 43: Adventure Inventory
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cout << "Daksh Bhat\n";
    vector<string> bag = {"Key", "Map", "Potion"};
    cout << "Inventory\n";
    for (const string &x : bag) cout << "- " << x << "\n";
}
