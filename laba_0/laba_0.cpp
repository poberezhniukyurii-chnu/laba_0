#include <iostream>
#include <vector>
using namespace std;
int main() {
	float A[25];
	vector<float> B(25);
	int n, i, j = 0;
	cout << "size:";
	cin >> n;	
	for (i=0;i<n;i++){
		cin >> A[i];
	}
	for (i=0;i<n;i++){
		if (A[i] > 0){
			B[j] = A[i];
			j++;
		}
	}
	cout << "\n Result:\n";
	for (i = 0; i < j; i++) {
		cout << B[i] << "\t";
	}
	return 0;
}