#pragma once
#include<memory>
#include<iostream>
//暂时假设初始化向量后,给向量输入的元素是各不相同的
class myvector
{
private:
    int size;
    int capacity;
    std::unique_ptr<float[]>data;   
    void extend_vector();//扩容向量,这里采取2倍扩容
public:
   myvector();//构造函数,初始化向量
   void print_vector();//打印出向量(包括size, capacity,以及所有元素)
   void push_back_vector(float x);//往向量的最后面添加一个元素
   float sum_vector();//计算向量的元素和
   float max_vector();//计算向量的最大元素
   float min_vector();//计算向量的最小元素
   int   find_element_vector(float x);//查找元素在向量的哪个位置
   int get_size() const;//获取向量当前元素个数
   int get_capacity() const;//获取向量当前的容量
   float at(int index) const;//读取向量的第i个元素 
   void set(int index, float val);//修改向量的第i个元素
   void apply(float (*op)(float));

   myvector(const myvector&) = delete;  
   myvector& operator=(const myvector&) = delete;//禁止拷贝

   myvector(myvector&& other) noexcept;  //移动构造 a有了 b没有 把a交给b 让a没有
   myvector& operator=(myvector&& other) noexcept;//移动赋值 a有了 b有了 把a交给b 让a没有

   ~myvector();
};