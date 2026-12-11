#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
void populate_map(vector<int> &arr, unordered_map<int, int> &hashmap){
	for(int i : arr){
		++hashmap[i];
	}
}
int main(){
	vector<int> arr = {4,4,12,12,3,3,3,5,5,5,1,1};
	unordered_map<int, int> hashmap;
	populate_map(arr, hashmap);
	if((arr.empty())||(hashmap.empty())) return -1;
	int fmax_k=0,fmax_v=0,smax_k=fmax_k,smax_v=fmax_v;
	for(auto i:hashmap){
		cout<<i.first<<" "<<i.second<<endl;
		if((i.second>fmax_v)||(i.second == fmax_v)&&(i.first<fmax_k)){
			fmax_v = i.second;
			fmax_k = i.first;
		}
		else if(i.second<fmax_v && i.second>smax_v){
			smax_k= i.first;
			smax_v= i.second;
		}
		else if(i.second<fmax_v && i.second==smax_v){
			if(i.first<smax_k){
				smax_k= i.first;
				smax_v= i.second;
			}
		}
		else if(i.second<fmax_v && i.second<smax_v && fmax_v==smax_v){
			if(i.first<smax_k){
				smax_k= i.first;
				smax_v= i.second;
			}
		}
	}
	cout<<"Highest:"<<endl;
	cout<<fmax_k<<"->"<<fmax_v<<endl;
	cout<<"Second Highest:"<<endl;
	cout<<smax_k<<"->"<<smax_v<<endl;
	return 0;
}
