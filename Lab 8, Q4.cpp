#include <iostream>
#include <string>
using namespace std;

class TrafficSystem {
private:
    int carCount;
    int waitTime;

public:
    TrafficSystem(int cars = 0, int wait = 0):carCount(cars), waitTime(wait) {}

    TrafficSystem operator+(int extraCars) {
        return TrafficSystem(carCount + extraCars, waitTime);
    }

    TrafficSystem operator-(int leavingCars) {
        int result = carCount - leavingCars;
        return TrafficSystem((result < 0 ? 0:result), waitTime);
    }

    TrafficSystem operator *(int multiplier) {
        return TrafficSystem(carCount, waitTime*multiplier);
    }

    bool operator==(const TrafficSystem& other) const {
        return (this->carCount == other.carCount);
    }

    void displayStatus(string roadName) const {
        cout << roadName << " Status: " << carCount << " cars | " << waitTime << " min wait." << endl;
    }
};

int main() {
    TrafficSystem roadA(40, 5);
    roadA.displayStatus("Road A");

    roadA = roadA + 20;
    cout << "\n[+ 20 cars arrive]" << endl;
    roadA.displayStatus("Road A");

    roadA = roadA - 15;
    cout << "\n[- 15 cars leave]" << endl;
    roadA.displayStatus("Road A");

    roadA = roadA * 2;
    cout << "\nSIGNAL FAILURE! Wait time doubled." << endl;
    roadA.displayStatus("Road A");

    TrafficSystem roadB(55, 10);
    roadB.displayStatus("Road B");
    
    cout << "\nComparing Road A and Road B.." << endl;
    if (roadA == roadB) {
        cout << "Gridlock Alert: Both roads are equally congested!" << endl;
    } else {
        cout << "Traffic flow differs between the roads." << endl;
    }

    return 0;
}
