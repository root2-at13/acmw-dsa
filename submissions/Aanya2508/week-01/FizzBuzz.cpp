#include<iostream>
#include<vector>
using namespace std;

int main() {

    int n;
    vector<string> answer;
    cout<<"Enter the value of n: ";
    cin>>n;

    for(int i=1; i<=n; i++){
        if(i%3 == 0 && i%5 == 0){
            answer.push_back("FizzBuzz");
        } else if(i%3 == 0) {
            answer.push_back("Fizz");
        } else if(i%5 == 0) {
            answer.push_back("Buzz");
        } else {
            answer.push_back(to_string(i));
        }
    }

    for(int i=0; i<=n; i++){
        cout<<answer[i]<<" ";
    }

    return 0;
}