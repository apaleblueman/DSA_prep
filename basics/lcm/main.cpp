#include<iostream>
using namespace std;
int find_gcd(int a, int b){
	int temp;
	while(b!=0){
		temp = a % b;
		a = b;
		b = temp;
	}
	return a;
	
}

int main(){
	int a,b;
	cin>>a>>b;
	int gcd = find_gcd(a,b);
	int lcm =(a/gcd)*b;
	cout<<lcm;
	return 0;
}
