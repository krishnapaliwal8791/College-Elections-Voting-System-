#include<iostream>
#include<vector>
#include<string>
#include<cstdlib>
#include<fstream>
using namespace std;
int main(){
    cout<<"Content-type:text/html\n\n";
    const char* len_str=getenv("CONTENT_LENGTH");
    int len=len_str ? atoi(len_str) : 0;
    string data;
    if(len>0){
        data.resize(len);
        cin.read(&data[0],len);
    }
    string id,pass;
    size_t pos1=data.find("studentid=");
    size_t pos2=data.find("&pass=");
    if(pos1!=string::npos && pos2!=string::npos){
        id=data.substr(pos1+10,pos2-(pos1+10));
        pass=data.substr(pos2+6);
    }

    // string id="BTAI25O1076",pass=",KRISHNAPATSARIYA";
    string idf,dataimported,passf;
    int no_of_candidates,lenofdata;
    ifstream fin("voterdata.txt");
    fin>>no_of_candidates;
    getline(fin,dataimported);
    for(int i=0;i<no_of_candidates;i++){
        getline(fin,dataimported);
        lenofdata=dataimported.length();
        idf.clear();
        passf.clear();
        for(int j=0;j<11;j++){
            idf+=dataimported[j];
        }
        if(idf==id){
            for(int j=12;j<lenofdata;j++){
                passf+=dataimported[j];
            }
            if(pass==passf){
                cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/voterelectionnumber.html'>";
                // cout<<"Passed";
            } else{
                cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/loginfailed.html'>";
                // cout<<"Failed";
            }
        }
        idf.clear();
    }
    return 0;
}