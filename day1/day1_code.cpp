#include<iostream>
#include<fstream>
#include<vector>
#include<unordered_map>

using namespace std;

long long getHighProduct(const vector<int> & arr)
{
    //input is big so I use unordered map to find common appearing id's

    unordered_map<int,int> freq;

    for(int i=0;i<arr.size();i++)
    {
        freq[arr[i]]++;
    }

    int max1=0,max2=0,max3=0,index1,index2,index3;
    for(int i=0;i<arr.size();i++)
    {
        if(freq[arr[i]]>max1)
        {
            max1=freq[arr[i]];
            index1=i;
        }
    }

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]!=arr[index1] && freq[arr[i]]>max2)
        {
            max2=freq[arr[i]];
            index2=i;
        }
    }

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]!=arr[index1] && arr[i]!=arr[index2] && freq[arr[i]]>max3)
        {
            max3=freq[arr[i]];
            index3=i;
        }
    }
    cout<<arr[index1]<<" "<<arr[index2]<<" "<<arr[index3]<<"\n\n";
    long long result=arr[index1] * arr[index2] * arr[index3];
    return result;
}

long long getLowProduct(const vector<int> & arr)
{
    unordered_map<int,int> freq;

    for(int i=0;i<arr.size();i++)
    {
        freq[arr[i]]++;
    }

    int min1=2013,min2=2013,min3=2013,index1,index2,index3;
    for(int i=0;i<arr.size();i++)
    {
        if(freq[arr[i]]<min1)
        {
            min1=freq[arr[i]];
            index1=i;
        }
    }

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]!=arr[index1] && freq[arr[i]]<min2)
        {
            min2=freq[arr[i]];
            index2=i;
        }
    }

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]!=arr[index1] && arr[i]!=arr[index2] && freq[arr[i]]<min3)
        {
            min3=freq[arr[i]];
            index3=i;
        }
    }
    cout<<arr[index1]<<" "<<arr[index2]<<" "<<arr[index3]<<"\n\n";
    long long result=arr[index1] * arr[index2] * arr[index3];
    return result;
}

int main()
{
    ifstream file("input.txt");
    if(!file.is_open())
    {
        cout<<"Unable to open file";
        return 1;
    }
    vector<int> nums;
    int number;
    while(file>>number)
    {
        nums.push_back(number);
    }
    cout<<getHighProduct(nums)<<"\n\n";
    cout<<getLowProduct(nums)<<"\n\n";
}