#pragma once
#include <iostream>
#include <vector>
using namespace std;

template<class T, int N>
class MultiArray {
public:
	MultiArray();
	~MultiArray();
	MultiArray(const vector<int> &dims, const vector<T> &data = vector<T>()){
		dims_ = dims;
		int total_size = 1;
		for (int dim : dims) {
			total_size *= dim;
		}
		data_.resize(total_size);
		if (!data.empty()) {
			for (int i = 0; i < min(total_size, (int)data.size()); ++i) {
				data_[i] = data[i];
			}
		}
	}
	void set(const vector<int> &idx, const T &val){
		if (idx.size() != N) {
			throw std::out_of_range("Index size does not match array dimension.");
		}
		int index = 0;
		for (int i = 0; i < N; ++i) {
			if (idx[i] < 0 || idx[i] >= dims_[i]) {
				throw std::out_of_range("Index out of bounds.");
			}
			index = index * dims_[i] + idx[i];
		}
		data_[index] = val;
	}
	T& get(const vector<int> &idx){
		if (idx.size() != N) {
			throw std::out_of_range("Index size does not match array dimension.");
		}
		int index = 0;
		for (int i = 0; i < N; ++i) {
			if (idx[i] < 0 || idx[i] >= dims_[i]) {
				throw std::out_of_range("Index out of bounds.");
			}
			index = index * dims_[i] + idx[i];
		}
		return data_[index];
	}
	vector<int>& get_dims(){
		return dims_;
	}

	template<int M>
	bool operator==(const MultiArray<T, M> &other) const;
	template<int M>
	bool operator!=(const MultiArray<T, M> &other) const;
	MultiArray& operator=(const MultiArray<T, N> &other);

	class Iterator {
	public:
		Iterator(const MultiArray* arr, int idx);
		T operator*() const;
		Iterator& operator++();
		Iterator operator++(int);
		bool operator!=(const Iterator& other) const;
		bool operator==(const Iterator& other) const;
		Iterator& operator=(const Iterator& other);
	};
	Iterator begin() const;
	Iterator end() const;

	auto operator[] (const int &idx);
	auto operator[] (const int &idx) const;

	void reshape(const vector<int> &dims2);
	void resize(const vector<int> &dims2);
};

template<class T, int N>
std::ostream& operator << (std::ostream &out, const MultiArray<T, N> &a);