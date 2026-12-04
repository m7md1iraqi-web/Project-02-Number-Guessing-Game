#include<iostream>
#include <ctime>
#include<cstdlib>
using namespace std;
class oneCppTow {
private:
	int number, x, guess;
public:
	oneCppTow() {
		
		number = rand() % 100 + 1;
		x = 0;
		guess = 0;
	}
	void play() {
		cout << "----------------------------------" << endl;
		cout << "------------wellcome---------------" << endl;
		cout << "gusse and from 1 to 100:" << endl;
		while (guess != number) {

			cout << "enter the numper " << endl;
			cin >> guess;
			x++;
			if (guess > number) {

				cout << "is big" << endl;
			}
			else if (guess < number) {

				cout << "is small" << endl;
			}
			else {
				cout << "is good" << x << endl;
			}
		}
	}
};
int main(){
	srand(time(0));
	oneCppTow MN;
	MN.play();






		return 0;
	}
