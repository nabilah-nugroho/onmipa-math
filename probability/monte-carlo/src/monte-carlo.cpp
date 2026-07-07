#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

double randomDouble() {
    return (double) rand() / RAND_MAX;
}

int main() {
    srand(time(0));

    int totalPoints = 100000;
    int insideCircle = 0;

    for (int i = 0; i < totalPoints; i++) {
        double x = randomDouble();
        double y = randomDouble();

        if (x * x + y * y <= 1.0) {
            insideCircle++;
        }
    }

    double piEstimate = 4.0 * insideCircle / totalPoints;

    cout << "Total points: " << totalPoints << endl;
    cout << "Points inside quarter circle: " << insideCircle << endl;
    cout << "Estimated pi: " << piEstimate << endl;

    return 0;
}