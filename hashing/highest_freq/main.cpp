#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main(){
	vector<int> arr = {1,1,2,3,4,4,5,6,6};
	unordered_map<int,int> hashmap;
	int max_value = 0;
	int max_key = 0;
	for(int i:arr){
		int value = hashmap[i]+=1;
		if((value>max_value) || (value == max_value && i < max_key)){
			max_value = value;
			max_key = i;
		}
	}
	for(const auto& [key,value]:hashmap){
		cout<<key<<":"<<value<<endl;
	}
	cout<<"______"<<endl;
	cout<<max_key<<":"<<max_value<<endl;
	
	return 0;
}
