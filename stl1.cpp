#include<iostream>
#include<vector>
#include<list>
using namespace std;
int main(){
    //vector<int>vec;
    //cout<<vec.size()<<endl;

    /*vec.push_back(1);  //1
    vec.push_back(2);  //2
    vec.push_back(3);
    vec.emplace_back(4); //4
    vec.pop_back();*/

    /*for(int val:vec)
    {
        cout<<val<<"";
    }
    cout<<endl;*/

    //vector=size & capacity,push_back & pop_back,emplace_back,at() or[],front & back =O(1)
    //vector=erase,insert=costly=O(n)
    vector<int> vec={1,2,3,4,5,6};
    //vec.erase(vec.begin());
    //vec.erase(vec.begin()+2);
    //vec.erase(vec.begin()+1 , vec.begin()+3);
    //vec.insert(vec.begin()+2,100);
    //vec.clear();
   /* cout<<vec.size()<<endl; //3
    cout<<vec.capacity()<<endl; //4
    cout<<"val at idx 2" << vec[2]<<"or"<<vec.at(2)<<endl;
    cout<<"front"<<vec.front()<<endl;
    cout<<"back"<<vec.back()<<endl;*/

    //cout<<"size="<<vec.size()<<endl;
    //cout<<"cap="<<vec.capacity()<<endl;
    //cout<<"is empty:"<<vec.empty()<<endl;
     
    cout<<"vec.end="<<*(vec.end())<<endl;
    cout<<"vec.begin="<<*(vec.begin())<<endl;

   /* for(int val:vec)
    {
        cout<<val<<"";
    }*/

    //iterators
    //forward loop
    /*vector<int>::ierator it;
    for(it=vec.begin(); it!=vec.end(); it++)
    {
    cout<<*(it)<<"";
    }*/
    
    //backword loop
    //auto keyword
    /*for(auto it=vec.rbegin(); it!=vec.rend();it++)
    {
    cout<<*(it)<<"";}*/

    /*for(auto it=vec.begin(); it!=vec.end();i++)
    {
    cout<<*(it)<<"";
    }*/

    //list
    //list<int>l;
    /*l.push_back(1); or l.emplace_back(1);
    l.push_back(2);
    l.push_front(3);
    l.push_front(5);
    
    for(int val:l)
    {
    cout<<val<<"";
    }*/


    return 0;
}