#include<iostream>
#include<vector>
#include<string>

using namespace std;

class person{
protected:
    string name;
    int age;

public:
    person(string n="",int a=0){
        name=n;
        age=a;
    }

    virtual void display(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
    }

    virtual ~person(){}
};

class player:public person{
private:
    string position;
    int goals;

public:
    player(string n="",int a=0,string p="",int g=0)
    :person(n,a){
        position=p;
        goals=g;
    }

    void addgoal(){
        goals++;
    }

    void addgoal(int num){
        goals+=num;
    }

    void display()override{
        cout<<"\nplayer information\n";
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"position: "<<position<<endl;
        cout<<"goals: "<<goals<<endl;
    }

    string getname(){
        return name;
    }
};

class coach:public person{
private:
    string strategy;

public:
    coach(string n="",int a=0,string s="")
    :person(n,a){
        strategy=s;
    }

    void display()override{
        cout<<"\ncoach information\n";
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"strategy: "<<strategy<<endl;
    }
};

class footballclub{
private:
    vector<player> players;

public:
    void addplayer(){
        string name;
        string position;
        int age;
        int goals;

        cout<<"enter player name: ";
        cin>>name;

        cout<<"enter age: ";
        cin>>age;

        cout<<"enter position: ";
        cin>>position;

        cout<<"enter goals: ";
        cin>>goals;

        players.push_back(player(name,age,position,goals));

        cout<<"player added successfully\n";
    }

    void showplayers(){
        if(players.empty()){
            cout<<"no players found\n";
            return;
        }

        for(int i=0;i<players.size();i++){
            players[i].display();
            cout<<"---------------------\n";
        }
    }

    void searchplayer(){
        string name;

        cout<<"enter player name: ";
        cin>>name;

        bool found=false;

        for(int i=0;i<players.size();i++){
            if(players[i].getname()==name){
                players[i].display();
                found=true;
            }
        }

        if(!found){
            cout<<"player not found\n";
        }
    }

    ~footballclub(){
        cout<<"\nclub data destroyed\n";
    }
};

int main(){

    footballclub club;

    int choice;

    do{

        cout<<"\n===== football club manager =====\n";
        cout<<"1. add player\n";
        cout<<"2. show players\n";
        cout<<"3. search player\n";
        cout<<"4. exit\n";
        cout<<"enter choice: ";
        cin>>choice;

        switch(choice){

        case 1:
            club.addplayer();
            break;

        case 2:
            club.showplayers();
            break;

        case 3:
            club.searchplayer();
            break;

        case 4:
            cout<<"goodbye\n";
            break;

        default:
            cout<<"invalid choice\n";
        }

    }while(choice!=4);

    return 0;
}
