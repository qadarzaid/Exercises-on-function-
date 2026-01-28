#include <iostream>
using namespace std;
 int sum(int x, int y) {
	return (x + y);
}
void print() {
	cout << "hello world";
}
bool EvenOrNot(int z) {
	if (z % 2 == 0) {
		return true;
	}
	else return false;
}
int square(int a) {
	return (a * a);
}
bool prime(int u) {
	int i;
	for ( i = 2; i <= u-1 ; i++) {
		if (u % i == 0) {
			return false;
		}
		else
			return true;
	}
}
double avg(int h, int g, int b) {
	return ((h + g + b) / 3.0);
}
int max(int e, int m) {
	return (e > m) ? e : m;
}
double fact(int k) {
	double dot = 1;
	for (int i = 1; i <= k; i++) {
		dot *= i;
	}
	return dot;
}
int arr(int* s, int size) {
	int sum1 = 0;
	for (int i = 0; i < size; i++) {
		sum1 += s[i];
	}
	return sum1;
}
int number(int g) {
	int i;
	int digit;
	for ( i = 0; g > 0; i++) {
		digit = g % 10;
		g = g / 10;
	}
	return i;
}
bool palindrome(int i) {
	int origin = i;
	int revers = 0;
	int f;
	for (int j = 1; i > 0; j++) {
		f = i % 10;
		revers = revers * 10 + f;
		i = i / 10;
	}
	if (origin == revers) {
		return true;
	}
	else return false;
}
int main(){
    cout << " Q1:" << endl;
	int a, b;
	cout << "enter your two number a and b = " << endl;
	cin >> a>> b;
	cout<<"the sum is = "<< sum(a, b)<<endl;
	cout << "---------------"<<endl;
	cout << " Q2:"<<endl;
	print(); cout << endl;
	cout << "---------------"<<endl;
	cout << " Q3: "<<endl;
	int y;
	cout << "enter your number y = "<<endl;
	cin >> y;
	cout<<EvenOrNot(y)<<endl;
	cout << "--------------" << endl;
	cout << " Q4: " << endl;
	int n;
	cout << "enter your number n = "<<endl;
	cin >> n;
	cout << "the square of number n is = " << square(n) << endl;
	cout << "-------------"<<endl;
	cout << " Q5: " << endl;
	int r;
	cout << "enter your number r = "<<endl;
	cin >> r;
	cout << prime(r) << endl;
	cout << "----------------"<<endl;
	cout << " Q6: " << endl;
	int t, o, p;
	cout << "enter your 3 number t and o and p = "<<endl;
	cin >> t >> o >> p;
	cout << "the avg = " << avg(t, o, p)<<endl;
	cout << "------------"<<endl;
	cout << " Q7: " << endl;
	int q, v;
	cout << "enter your two number q and v = " << endl;
	cin >> q >> v;
    cout << "the max is = " << max(q, v) << endl;
	cout << "-------------" << endl;
	cout << " Q8: "<<endl;
	int w;
	cout << "enter your number w = " << endl;
	cin >> w;
	cout << "the factorial of the number w is = " <<fact(w)<< endl;
	cout << "--------------" << endl;
	cout << " Q9: " << endl;
	int d[10];
	cout << "enter elements of the array = "<<endl;
	for (int i = 0; i <= 9; i++) {
		cin >> d[i];
	}
	cout << "the sum of the elements of the array is = " <<arr(d, 10) << endl;
	
	cout << "------------"<<endl;
	cout << " Q10: " << endl;
	int  l;
	cout << "enter your number l = " << endl;
	cin >> l;
	cout << "number of digits in the number is = " << number(l)<<endl;
	cout << "-----------"<<endl;
	cout << " Q11: " << endl;
	int c;
	cout << "enter your number = " << endl;
	cin >> c;
	cout << palindrome(c)<<endl;
}

