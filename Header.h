#include <iostream>
using namespace std;
struct Point {
	int chis;
	int znam;
};
Point createPoint() {
	Point io;
	cin >> io.chis >> io.znam;
	return io;
};
Point funscsa(Point x) {
	cout << x.chis << "=Chiselnik" << endl << x.znam << "=Znamennik";
	return x;
}