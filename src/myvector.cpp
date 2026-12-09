#include"myvector.h"
myvector::myvector()
{
   size=0;
   capacity=0;
   data=nullptr;
}

void myvector::extend_vector()
{
    if(capacity==0)
    capacity=1;
    else
    capacity=capacity*2;

    auto p=std::make_unique<float[]>(capacity);
    for(int i=0;i<size;i++)
    p[i]=data[i];

    data=std::move(p);
    
}

void myvector::print_vector()
{
    std::cout<<"向量的容量为:"<<capacity<<'\n';
    std::cout<<"向量有"<<size<<"个元素,分别为:"<<'\n';
    
    for(int i=0;i<size;i++)
    std::cout<<data[i]<<" ";

    std::cout<<'\n';

}
void myvector::push_back_vector(float x)
{
    if (size<capacity)
    {
      data[size]=x;  
      size++;
    }
    else
    {
      extend_vector();
      data[size]=x;  
      size++;
    }
    
}

float myvector::sum_vector()
{
    float sum=0;
    for(int i=0;i<size;i++)
    sum+=data[i];
    return sum;

}

float myvector::max_vector()
{
    if (size == 0) return 0.0f;
    float max_val = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] > max_val)
            max_val = data[i];
    }
    return max_val;
}

float myvector::min_vector()
{
    if (size == 0) return 0.0f;
    float min_val = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] < min_val)
            min_val = data[i];
    }
    return min_val;
}


int myvector::find_element_vector(float x)
{
  for(int i=0;i<size;i++)
  {
    if(data[i]==x)
    return i;
  }

  return -1;
}

int myvector::get_size()const
{
    return (this->size);

}

int myvector::get_capacity()const
{
    return (this->capacity);

}

float myvector::at(int index) const
{
    return data[index-1];
}

void myvector::set(int index, float val)
{
    data[index-1]=val;
}

myvector::myvector(myvector&& other) noexcept
{
   size=other.size;
   capacity=other.capacity;
   data=std::move(other.data);

   other.size=0;
   other.capacity=0;

}

myvector& myvector::operator=(myvector&& other) noexcept
{
   if (this == &other) return *this;

    size = other.size;
    capacity = other.capacity;
    data = std::move(other.data);
    other.size = 0;
    other.capacity = 0;

    return *this;

}

myvector::~myvector()
{
    std::cout<<"destroyed"<<'\n';
}

void myvector::apply(float (*op)(float))
{
    for (int i = 0; i < size; i++)
    {
        data[i] = op(data[i]);
    }
}