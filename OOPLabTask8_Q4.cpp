#include<iostream>
using namespace std;

class TrafficSystem {
private:
    int cars;
public:
    TrafficSystem(int c) {
        cars = c;
    }

    TrafficSystem operator+(TrafficSystem t) {
        return TrafficSystem(cars + t.cars);
    }

    TrafficSystem operator-(TrafficSystem t) {
        return TrafficSystem(cars - t.cars);
    }

    TrafficSystem operator*(int factor) {
        return TrafficSystem(cars * factor);
    }

    bool operator==(TrafficSystem t) {
        return cars == t.cars;
    }

    void display() {
        cout << "Cars: " << cars << endl;
    }
};

int main() {
    TrafficSystem t1(50), t2(20);
    TrafficSystem result = t1 + t2;
    cout << "After addition: ";
    result.display();

    TrafficSystem t3(15);
    result = result - t3;
    cout << "After subtraction: ";
    result.display();

    TrafficSystem t4(5);
    result = t4 * 2;
    cout << "After multiplication: ";
    result.display();

    TrafficSystem t5(100), t6(100);
    if (t5 == t6)
        cout << "Both roads have equal cars - Gridlock!" << endl;

    return 0;
}
