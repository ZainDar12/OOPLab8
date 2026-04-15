#include<iostream>
using namespace std;

class Time;

class Speed {
private:
    float speed;
public:
    Speed(float s) {
        speed = s;
    }
    friend float calculateDistance(Speed s, Time t);
};

class Time {
private:
    float time;
public:
    Time(float t) {
        time = t;
    }
    friend float calculateDistance(Speed s, Time t);
};

float calculateDistance(Speed s, Time t) {
    return s.speed * t.time;
}

int main() {
    Speed s(60);
    Time t(2);
    cout << "Distance traveled: " << calculateDistance(s, t) << " km" << endl;
    return 0;
}
