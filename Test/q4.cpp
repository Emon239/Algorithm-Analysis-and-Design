#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

struct Item{
    string id;
    double cost;
    double value;
    double ratio;
};

int main()
{
    double budget=500000;
    vector<Item>item={
        {"p1",300000,40,0},
        {"p2",100000,25,0},
        {"p3",350000,50,0},
        {"p4",100000,18,0},
        {"p5",50000,12,0}
    };
  
    for(auto &it:item)
    {
        it.ratio=it.value/it.cost;
    }

    sort(item.begin(),item.end(), [](Item &a,Item &b)
    {
        return a.ratio>b.ratio;
    }

);

    double totalCost=0;
    double totalValue=0;
    vector<string>selected;
    for(auto &it:item)
    {
        if(totalCost+it.cost<=budget)
        {
            totalCost+=it.cost;
            totalValue+=it.value;
            selected.push_back(it.id);
        }
    }

    cout<<"Total ID : ";
    for(auto &it:selected)
    {
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<"Total Value : "<<totalValue;

    return 0;


}