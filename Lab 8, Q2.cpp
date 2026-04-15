#include <iostream>
using namespace std;

class BallsFaced; 

class Runs {
private:
    int runs;

public:
    Runs(int r) {
        runs = r;
    }

    friend double calculateStrikeRate(Runs r, BallsFaced b);
};

class BallsFaced {
private:
    int balls;

public:
    BallsFaced(int b) {
        balls = b;
    }

    friend double calculateStrikeRate(Runs r, BallsFaced b);
};

double calculateStrikeRate(Runs r, BallsFaced b) {
    return (double)r.runs / b.balls*100;
}

int main() {
    Runs r(35);        
    BallsFaced b(45);

    double strikeRate = calculateStrikeRate(r, b);

    cout << "Strike Rate: " << strikeRate << endl;

    return 0;
}
