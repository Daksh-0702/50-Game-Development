// Daksh Bhat - Game 47: Save and Load Score
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "Daksh Bhat\n";
    int score = 120, saved = 0;
    ofstream out("score.txt");
    if (!out) {
        cout << "File error\n";
        return 1;
    }
    out << score;
    out.close();
    ifstream in("score.txt");
    if (!in) {
        cout << "File error\n";
        return 1;
    }
    in >> saved;
    in.close();
    cout << "Loaded score " << saved << "\n";
}
