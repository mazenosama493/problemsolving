// Online C++ compiler to run C++ program online
#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

class SnakesLadders
{
public:
    int state = 1; 
    int playerOne = 0; 
    int playerTwo = 0; 
    int Pvalue =1;
    int winner=0;
    bool game=true;
    int c=0;

    unordered_map<int, int> snakes;
    unordered_map<int, int> ladders;

public:
    SnakesLadders() {
        snakes = {
            {99, 80},
            {95, 75},
            {92, 88},
            {89, 68},
            {74, 53},
            {62, 19},
            {64, 60},
            {49, 11},
            {46, 25},
            {16, 6}
        };

        ladders = {
            {2, 38},
            {7, 14},
            {8, 31},
            {15, 26},
            {21, 42},
            {28, 84},
            {36, 44},
            {51, 67},
            {71, 91},
            {78, 98},
            {87, 94}
        };
    }

  public:
    string play(int die1, int die2)
    {
        int count=1;
        int player=0;
        while (count > 0) 
        {
            if (state%2!=0)
            {
                player=playerOne;
            }
            else
            {
                player=playerTwo;
            }
            player+=die1+die2;
            if(player>100)
            {
                player=100-(player-100);
            }
            for(auto & pair:snakes)
            {
                if (pair.first==player)
                {
                    player=pair.second;
                }
            }
            for(auto &p:ladders)
            {
                if(p.first==player)
                {
                    player=p.second;
                }
            }
            if(player>100)
            {
                player=100-(player-100);
            }
            if (state%2!=0)
            {
                playerOne=player;
                Pvalue =1;
                player=playerOne;
            }
            else
            {
                playerTwo=player;
                Pvalue=2;
                player=playerTwo;
            }
            if(die1!=die2)
            {
                state++;
            }
            count--;
        }
        if(c>0)
        {
            return "Game over!";
        }
        if (player==100)
        {
            game=false;
            state++;
            c++;
            if (Pvalue==1)
            {
                winner=1;
            }
            else
            {
                winner=2;
                
            }
        }
        
           
    return (winner==Pvalue&&!game)?"Player "+to_string(Pvalue)+" Wins!" :(winner!=Pvalue&&!game)? "Game over!":
    "Player " + to_string(Pvalue) + " is on square " + to_string(player);
    
    



    };
};

int main() {
    SnakesLadders game = SnakesLadders();
    cout<<game.play(50,50)<<endl;
    cout<<game.play(2,3)<<endl;
    cout<<game.play(4,5)<<endl;


    return 0;
}