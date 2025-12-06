#include<iostream>
using namespace std;
int main (){
	int N;
	cout << "Enter number of users: ";
	cin >> N;
	
	double data, totalData = 0;
	
	for (int i = 1; i<=N; i++){
		cout << "Enter data used by user"<< i << "(in GB):";
		cin >> data;
		
		totalData += data;
		
		if (data > 50){
			cout << "Heavy User" << endl;
		}
		else {
			cout << "Normal User" << endl;
		}
	}
	
	cout << "Total Data Usage = " << totalData << "GB" << endl;
	
	return 0;
}
