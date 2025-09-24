#include"iostream"
#include"vector"

using namespace std;

int main(){
    vector<int> vec  = {1,2,3,4,5};
    int size = vec.size();
    cout<<"Before push_back new element size of vector is : " << size << endl;
    vec.push_back(9);
    vec.pop_back();
    vec.push_back(6);
    int newSize = vec.size();
    cout<<"After push_back new element size of vector is : " << newSize << endl;

    for( int val : vec){
        cout<< val<< " ";
    }
}