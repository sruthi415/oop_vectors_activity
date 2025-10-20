#include <iostream>
#include <list>
#include <algorithm>

//Function iterator
void Iterator(std::list<int>& l){
    std::list<int>::iterator p = l.begin();
    while(p != l.end()){
        std::cout << *p << " "; //dereference
        p++; //advance
    }
    std::cout << "\n";
}

//Function RangeForAuto
void RangeForAuto(const std::list<int>& l){
    for(auto i : l){
        std::cout << i << " "; //print the values 
    }
    std::cout << "\n";
}

//Function ConstIterator
void ConstIterator(const std::list<int>& v){
    std::list<int>::const_iterator p = v.begin();
    while(p != v.end()){
        std::cout << *p << " "; //dereference
        p++; //increment 
    }
    std::cout << "\n";
}
//Helper function increment to increment l for next function
void Increment(int& x){
    x++;
}

//Function ForEachIncrement
void ForEachIncrement(std::list<int>& l){
    std::for_each(l.begin(), l.end(), Increment); //increment for each parameter
}

//Main
int main(){
    std::list<int> List = {6, 7, 3, 6, 9};
    Iterator(List);
    RangeForAuto(List);
    ConstIterator(List);
    ForEachIncrement(List);
}

