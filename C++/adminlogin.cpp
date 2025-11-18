#include<iostream>
#include<string>
#include<fstream>
#include<cstdlib>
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
    // string id="ADMIN0000003",pass="AD3";
    string dataimported,idf,passf;
    int no_of_admin=0,lenofdata;
    ifstream fin("admindata.txt");
    fin>>no_of_admin;
    getline(fin,dataimported);
    for(int i=0;i<no_of_admin;i++){
        getline(fin,dataimported);
        lenofdata=dataimported.length();
        idf.clear();
        for(int j=0;j<12;j++){
            idf+=dataimported[j];
        }
        if(idf==id){
            passf.clear();
            for(int j=13;j<lenofdata;j++){
                passf+=dataimported[j];
            }
            if(passf==pass){
                // cout<<"Passed";
                cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/adminmainpage.html'>";
            } else{
                // cout<<"failed";
                cout<<"<meta http-equiv='refresh' content='0; url=/VotingSystemWebpage/AdminLoginFailed.html'>";
            }
        }
        dataimported.clear();
    }
    return 0;
}