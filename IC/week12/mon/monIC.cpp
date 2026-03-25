#include <iostream>

using namespace std;

const double INCHES_TO_METERS = .0254;

class Distance {
    private:
        int feet;
        int inches;
    
    public:
        friend class Meters;
        Distance(int f, double inch) {
            feet = f;
            inches = inch;
        }

        friend ostream& operator<<(ostream& os, Distance& d) {
            os << "Distance (in English): " << d.feet << " feet, " << d.inches << " inches." << endl;
            return os;
        }
};

class Meters {
    private:
        double meters;
    public:
        Meters(Distance& d) {
            meters = (((d.feet * 12) + d.inches) * INCHES_TO_METERS);
        }

        friend ostream& operator<<(ostream& os, Meters& m) {
            os << "Distance (in SI): " << m.meters << " meters." << endl;
            return os;
        }
    
};

int main() {
    // Note: Switch inches to double to hold floating values.
    // I followed the example on the slide, which truncated the value
    Distance d(5,9.5);
    cout << d;
    Meters meters(d);
    cout << meters;
    return 0;
}