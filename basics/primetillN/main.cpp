#include<iostream>
#include<cmath>

using namespace std;
bool is_prime(int num){
        int N = sqrt(num);
        for(int i=2;i<=N;i++){
                if(num % i ==0){
                        return false;
                }
        }
        return true;
}

int main(){
	int n;
	cin>>n;
	int c=0;
	for(int i=2;i<=n;i++){
		if(is_prime(i)) c=c+1;
	}
	cout<<c<<endl;
	return 0;
}
