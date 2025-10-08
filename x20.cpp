#include <string>
#include<unordered_map>
#include<iostream>
using namespace std;

string format_duration(int seconds) {
    string result_string = "";
    const string time_strings[5][2] = {
        {"year", "31536000"},
        {"day", "86400"},
        {"hour", "3600"},
        {"minute", "60"},
        {"second", "1"}
    };
        unordered_map<string, int> result = {
            {"year", 0},
            {"day", 0},
            {"hour", 0},
            {"minute", 0},
            {"second", 0}
    };
    int count=0;
    string done="done";
    int value=0;
    if(seconds==0)
        return "now";
        for(int i=0;i<5;i++)
        {
            result[time_strings[i][0]] = seconds / stoi(time_strings[i][1]);
            seconds = seconds % stoi(time_strings[i][1]);
            if(result[time_strings[i][0]] != 0)
            {
                count++;
            }

        }
        for(int i=0;i<5;i++)
        {
            if(result[time_strings[i][0]] != 0)
            {
                value++;
                result_string += to_string(result[time_strings[i][0]]) + " " + time_strings[i][0];
                if(result[time_strings[i][0]] > 1)
                    result_string += "s";
                if(value<count-1)
                    result_string += ", ";
                else if(value==count-1)
                    result_string += " and ";

            }

        }
        return result_string;
}
int main() {
    int x=199;
    cout<<format_duration(x);
    

    return 0;
}