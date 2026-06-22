 #include<iostream>
using namespace std;

struct Items
{
    int profit;
    int weight;
    double Ratio;
    char name[100];
};

int main()
{
    int n;
    cout<<"Enter the number of items: ";
    cin>>n;

    Items arr[n];

    for(int i=0; i<n; i++)
    {
        cout<<"Enter the name of item "<<i+1<<" : ";
        cin>>arr[i].name;

        cout<<"Enter the profit of item "<<i+1<<" : ";
        cin>>arr[i].profit;

        cout<<"Enter the weight of item "<<i+1<<" : ";
        cin>>arr[i].weight;

        arr[i].Ratio = (double)arr[i].profit / arr[i].weight;
    }

    for(int i=0; i<n-1; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(arr[i].Ratio < arr[j].Ratio)
            {
                Items temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    cout<<"Sorted Items:"<<endl;

    for(int i=0; i<n; i++)
    {
        cout<<"Item: "<<i+1<<endl;
        cout<<"Name: "<<arr[i].name<<endl;
        cout<<"Profit: "<<arr[i].profit<<endl;
        cout<<"Weight: "<<arr[i].weight<<endl;
        cout<<"Ratio: "<<arr[i].Ratio<<endl;
    }

    int capacity;
    cout<<"Enter the knapsack capacity: ";
    cin>>capacity;

    double profits = 0.00;
    int remain_capacity = capacity;

    for(int i=0; i<n; i++)
    {
        if(remain_capacity <= 0)
        {
            break;
        }

        else if(arr[i].weight <= remain_capacity)
        {
            profits = profits + arr[i].profit;
            remain_capacity = remain_capacity - arr[i].weight;

            cout<<"Item taken= "<<i+1<<endl;
            cout<<"Name: "<<arr[i].name<<endl;
            cout<<"profit: "<<arr[i].profit<<endl;
            cout<<"weight: "<<arr[i].weight<<endl;
            cout<<"Ratio: "<<arr[i].Ratio<<endl;
        }

        else
        {
            profits = profits + arr[i].Ratio * remain_capacity;

            cout<<"Fraction of item taken= "<<i+1<<endl;
            cout<<"Name: "<<arr[i].name<<endl;
            cout<<"Weight: "<<remain_capacity<<endl;
            cout<<"Profit added: "<<arr[i].Ratio * remain_capacity<<endl;

            remain_capacity = 0;
        }
    }

    cout<<"Total profit: "<<profits<<endl;

    return 0;
}
