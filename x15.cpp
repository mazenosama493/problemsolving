#include <unordered_map>
#include <string>
#include <iostream>
using namespace std;


using Ingredients = unordered_map<string, int>;
int cakes(const Ingredients& recipe, const Ingredients& available) {
    int count=0;
    int m=0;
    int n=0;
    int x=0;
    int size=recipe.size();
    for(auto &pair :available)
    {
        if(pair.second>count)
        {
            count=pair.second;
        }
    }

    
    Ingredients result;
    for (auto &pair : available)
    {
        for(auto &p :recipe)
        {
            auto it=available.find(p.first);
            if (it == available.end())
            {
                return 0;
            }
            if(pair.second==0)
            {
                break;
            }
            if (pair.first==p.first)
            {
                m=pair.second;
                n=p.second;
                while(m>=0)
                {
                    m=m-n;
                    result[pair.first]++;
                };
                if ( result[pair.first]-1<count)
                    {
                        count=result[pair.first]-1;
                    }
                    
            }
        }
    }
  return count;
}

