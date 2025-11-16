#include<iostream>
#include<vector>
#include<string>
#include<cstdlib>
using namespace std;
void check(string id,string pass){
    vector<string> Enrollment_Number={"BTAI25O1075","BTAI25O1076","BTAI25O1077","BTAI25O1078","BTAI25O1079"};
    vector<string> Password={"123","1234","12345","123456","1234567"};
    int enrollsize=Enrollment_Number.size();
    for(int i=0;i<enrollsize;i++){
        if(Enrollment_Number[i]==id){
            if(Password[i]==pass){
                cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/voterelectionnumber.html'>";
            }
        } else{
            cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/loginfailed.html'>";
        }
    }
}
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
    if(id=="BTAIO1075"&& pass=="123"){
        cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/voterelectionnumber.html'>";
    } else{
     cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/loginfailed.html'>";
    }
    return 0;
}