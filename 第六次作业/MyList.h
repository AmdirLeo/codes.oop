#pragma once
#include <list>
#include <memory>
#include<iostream>
using namespace std;
class MyList
{
private:
	std::list<int> ctn; // the container of MyList, it is a list of integers.
	std::list<int>::iterator left, right; // the position of slice is [left, right). 'left' is included, 'right' is excluded.

	std::list<int>::iterator forward(int pos) const{
		// count from 'left', find the element at position 'pos'.
		auto now = left;
		if(pos!=0){
			for(int i = 0; i < pos; i++){
				now++;
			}
		}
		return now;
	}

public:
	MyList(){
		left = ctn.begin();
		right = ctn.end();
	}
	MyList(list<int>::iterator _left,list<int>::iterator _right):left(_left), right(_right) {};
	MyList(const MyList& other) : ctn(other.ctn), left(other.left), right(other.right) {
		// copy constructor
		// copy the container and the iterators.
	}

	void append(int i){
		ctn.insert(right, i); //insert i just before 'right'. 'right' and 'left' will be still valid (because we use list, not vector).
		if(left==right) left--;
		// DEBUG !! Why I can't insert i??
		// because 'left' and 'right' are iterators, and they can move.
	}
	MyList operator()(int leftLocation, int rightLocation) {
        return MyList(forward(leftLocation), forward(rightLocation));
    }

	int& operator[](int pos) const{
		return *forward(pos); // access the element at the 'pos'
	}

	friend std::ostream& operator<<(std::ostream& os, const MyList& myList) {
		os << "[";
		if (myList.left != myList.right){
			auto now = myList.left;
			os << *now;
			now ++;
			for(; now != myList.right; now++){
				os << "," << *now;
			}
		}
		os << "]";
		return os;
	}

};