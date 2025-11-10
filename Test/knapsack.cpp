#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
struct item{
    string id;
    double cost;
    double value;
    double ratio;
};
int main()
{
    double budget=500000;

    vector<item> items={
        {"p1",300000,40,0},
        {"p2",100000,25,0},
        {"p3",350000,50,0},
        {"p4",100000,18,0},
        {"p5",50000,12,0}

    };
    for(auto &it:items)
    {
        it.ratio=it.value/it.cost;
    }

    sort(items.begin(),items.end(),[](item &a,item &b)
    {
        return a.ratio>b.ratio;
    }
);

  
double totalCost=0;
double TotalValue=0;
vector<string>selected;
for(auto &it:items)
{
    if(totalCost+it.cost<=budget)
    {
        totalCost+=it.cost;
        TotalValue+=it.value;
        selected.push_back(it.id);
    }
}
cout<<"Selected Item : ";
for(auto &it:selected)
{
    cout<<it;
}

cout<<"\nTOtalCost : "<<totalCost<<endl;
cout<<"Total value : "<<TotalValue;
return 0;

}