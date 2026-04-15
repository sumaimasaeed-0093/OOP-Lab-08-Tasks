#include <iostream>
using namespace std;

class Time;

	class Speed {
	private:
	    double kmph;
	
	public:
	    Speed(double s) : kmph(s) {}
	
	    friend void calculateDistance(Speed s, Time t);
	};
	
	class Time {
	private:
	    double hours;
	
	public:
	    Time(double h):hours(h) {}
	
	    friend void calculateDistance(Speed s, Time t);
	};
	
	void calculateDistance(Speed s, Time t) {
	    double distance = s.kmph * t.hours;
	    cout << "\t Road Trip Progress \t" <<endl;
	    cout << "Current Speed: " << s.kmph << " km/h" <<endl;
	    cout << "Travel Time  : " << t.hours << " hours" <<endl;
	    cout << "Total Distance: " << distance << " km" <<endl;
	}
	
	int main() {
	Speed s1(60.0);
    Time t1(2.0);

    calculateDistance(s1, t1);

    return 0;
}
