#include <iostream>
#include <string>

using namespace std;

class MenaxherDetyrave{
    private:
        struct Node{
            string detyra;
            Node* next;            
        };

        Node* fillimi;

    public:
        MenaxherDetyrave() : fillimi(nullptr) {}

        void shtoDetyra(const string& detyra){
            Node* iRi = new Node{detyra, nullptr};

            if(fillimi == nullptr){
                fillimi = iRi;
            }else{
                Node* temp = fillimi;
                while(temp->next != nullptr){
                    temp = temp->next;
                }
                temp->next = iRi;
            }
        }

        void hiqDetyra(const string& fjalaKyce){
            Node* temp = fillimi;
            Node* prev = nullptr;

            while(temp != nullptr){
                if(temp->detyra.find(fjalaKyce) != string::npos){

                    if(prev == nullptr){
                        fillimi = temp->next;
                    }else{
                        prev->next = temp->next;
                    }

                    delete temp;
                    return;
                }
                prev = temp;
                temp = temp->next;
            }
        }

        void shfaqDetyrat() const {
            Node* temp = fillimi;
            while(temp != nullptr){
                cout << temp->detyra <<endl;
                temp = temp->next;
            }
        }

        ~MenaxherDetyrave(){
            Node* temp;
            while(fillimi != nullptr){
                temp = fillimi;
                fillimi = fillimi->next;
                delete temp;
            }
        }
};

int main(){

    MenaxherDetyrave m;

    m.shtoDetyra("Matematika");
    m.shtoDetyra("Fizika");
    m.shtoDetyra("Biologji");

    m.hiqDetyra("Fizika");
    m.shfaqDetyrat();

    return 0;
}