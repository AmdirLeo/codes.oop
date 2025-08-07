#pragma once
#include "card.h"
#include <vector>
#include <list>
#include <string>
#include <iostream>
using namespace std;

class Cards {
private:
    int num=0;
    list<Card> cards;
public:
	Cards(): num(0) {}
	Cards(string s, vector<int> vec){
        num=0;
        for (int n : vec) {
            cards.push_back(Card(s, n));
            num++;
        }
    }
	void put(Card card){
        cards.push_front(card);
        num++;
    }
	void print(){
        if(cards.empty()){
            cout << "empty" << endl;
            return;
        }
        for(Card c:cards){
            cout << c << ' ';
        }
        cout << endl;
    }
	int count(){
        return num;
    }
	void merge(Cards &other){
        if(other.cards.empty()) return;
        if(this->cards.empty()){
            this->cards = std::move(other.cards);
            this->num = other.num;
            other.num = 0;
            return;
        }
        this->cards.back().number=this->cards.back().number^other.cards.front().number;
        this->cards.splice(this->cards.end(), other.cards);
        this->num += other.num;
        other.num = 0;
    }
};