#include <iostream>
using namespace std;
int main(){
	int x;
	cin >> x;
	int max = INT16_MIN;  //therefore any number overrides it
	int min = INT16_MAX;  //therefore any number overrides it
	
	while (x != 99) {
		if (x > max)
			max = x;
		if (x <  min)
			min = x;
		cin >> x;
	}

	cout << "Maximum: " << max << endl;
	cout << "Minimum: " << min << endl;

}



