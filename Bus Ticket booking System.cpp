#include<iostream>
#include<iomanip>
#include<string>

using namespace std;

struct rList{
string route;
string time;
int cost;
};
int main(){

rList routes[6]={{"Peshawar to Islamabad","7:00 am",1000},{"Peshawar to Karachi","7:30",3000},{"Islamabad to Peshawar",
"7:00 am",1000},{"Islamabad to Karachi","7:30",4000},{"Karachi to Peshawar","7:00 am",3000},{"Karachi to Islamabad",
"7:30 am",4000}};
for(int i=0;i<6;i++){
	cout<<routes[i].route<<endl<<routes[i].time<<endl<<routes[i].cost<<endl<<"-------------------------------"<<endl;
}















	return 0;
}