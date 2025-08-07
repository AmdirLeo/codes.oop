#include<iostream>
#include<string>
#include<memory>
#include<type_traits>
using namespace std;

class Test;
class DataHolder {
public:
    virtual ~DataHolder() = default;
    virtual std::unique_ptr<DataHolder> clone() const = 0;
    virtual void clear()=0;
};



template <typename T>
class ValueHolder : public DataHolder {
private:
    T data;

public:
    ValueHolder(const T& value) : data(value) {}

    unique_ptr<DataHolder> clone() const override {
        return unique_ptr<DataHolder>(new ValueHolder<T>(data));
    }

    T get() const {
        return data;
    }
    void clear(){};
    
};

template <typename T>
class RefHolder : public DataHolder {
private:
    T* data;
public:
    RefHolder(T& value) : data(&value) {}
    RefHolder(T&& value) {
        data = new T(forward<T>(value));
    }
    unique_ptr<DataHolder> clone() const override {
        return unique_ptr<DataHolder>(new RefHolder<T>(*data));
    }

    T& get() const {
        return *data;
    }

    void clear(){
        data->~T();
    }
};

class PyObject {
private:
    unique_ptr<DataHolder> holder=nullptr;
    
public:
    bool possess=false;
    PyObject() = default;
    template <typename T>
    PyObject& operator=(T& value) {
        cout<<"PyObject got a value"<<endl;
        if(possess){
            holder.get()->clear();
            possess=false;
            holder=nullptr; 
        }
        if (is_fundamental<T>::value||typeid(T)==typeid(char)) {
            holder.reset(new ValueHolder<T>(value));
        } 
        else {
            holder.reset(new RefHolder<T>(value));
            cout<<"Borrowing"<<endl;
        }
        return *this;
    }
    template <typename T>
    PyObject& operator=(T&& value) {
        if(possess){
            holder.get()->clear();
            possess=false;
            holder=nullptr; 
        }
        if (is_fundamental<T>::value||typeid(T)==typeid(char)) {
            cout<<"PyObject got a value"<<endl;
            holder.reset(new ValueHolder<T>(value));
        } 
        else {
            cout<<"PyObject got a value"<<endl;
            holder.reset(new RefHolder<T>(forward<T>(value)));
            cout<<"Owning"<<endl;
            possess=true;
        }
        return *this;
    }
    PyObject(PyObject& other) noexcept{
        cout<<"PyObject got a value"<<endl;
        holder = other.holder->clone();
    }   

    PyObject& operator=(PyObject& other) {
        cout<<"PyObject got a value"<<endl;
        holder = other.holder->clone();
        if(other.possess){
            other.possess=false;
            this->possess=true;
            cout<<"Owning"<<endl;
            return *this;
        }
        cout<<"Borrowing"<<endl;
        return *this;
    }

    PyObject& operator=(PyObject* other) {
        cout<<"PyObject got a value"<<endl;
        holder = other->holder->clone();
        cout<<"Borrowing"<<endl;
        return *this;
    }

    template<typename T>
    operator T&() const {
        return static_cast<RefHolder<T>*>(holder.get())->get();
    }
    
    operator int() const {
        return static_cast<ValueHolder<int>*>(holder.get())->get();
    }
    operator double() const {
        return static_cast<ValueHolder<double>*>(holder.get())->get();
    }
    operator char() const {
        return static_cast<ValueHolder<char>*>(holder.get())->get();
    }

    ~PyObject(){
        if(possess) holder.get()->clear();
    }
};