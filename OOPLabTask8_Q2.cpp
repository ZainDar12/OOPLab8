#include<iostream>
using namespace std;

class BallsFaced;

class Runs {
private:
    float runs;
public:
    Runs(float r) {
        runs = r;
    }
    friend float calculateStrikeRate(Runs r, BallsFaced b);
};

class BallsFaced {
private:
    float balls;
public:
    BallsFaced(float b) {
        balls = b;
    }
    friend float calculateStrikeRate(Runs r, BallsFaced b);
};

float calculateStrikeRate(Runs r, BallsFaced b) {
    return (r.runs / b.balls) * 100;
}

int main() {
    Runs r(85);
    BallsFaced b(60);
    cout << "Strike Rate: " << calculateStrikeRate(r, b) << endl;
    return 0;
}
