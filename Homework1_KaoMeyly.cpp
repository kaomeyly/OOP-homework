#include"headerkm.h"
using namespace std;
void Box1();
void sky1();
void sky2();
void Sun();
void sky3();
void sky4();
class Computer{
	private:
		string brand,model,description;
		int model_year;
		double price;
	public:
		void Input();
		void Output();
	void SetBrand(string brand){
		this->brand= brand;
	}
	void Setmodel(string model){
		this->brand= brand;
	}
	void Setdescription(string description){
		this->description= description;
	}
	void Setmodel_year(int model_year){
		this->model_year= model_year;
	}		
	string GetModel(){
        return model;
    }
    string Getbrand(){
        return brand;
    }
    string Getdescription(){
        return description;
    }
    int Getmodel_year(){
    	return model_year;
	}
    double GetPrice(){
        return price;
    }
    void EditCom(){
    	gotoxy(45,7);foreColor(8);cout<<"You input to update";
    	Box1();
        Input();
    }
    void SortPrice(Computer arr[],int n);
    
	
};
Computer com;
int main(){
	
    void Box2();
    void Box3();
	SetConsoleTitle("Meyli\3\3");
	int option,n;
	Computer* computers = nullptr;
	do{
		tree1();
		tree2();
		Box1();
		gotoxy(35,5);foreColor(11);cout<<"========There are have 7 option to choice========";
		gotoxy(35,7);foreColor(1);cout<<"[1].Input about Computer";
		gotoxy(35,9);foreColor(2);cout<<"[2].Output about Computer";
		gotoxy(35,11);foreColor(3);cout<<"[3].Search about Computer by model";
		gotoxy(35,13);foreColor(4);cout<<"[4].Update about Computer by model";
		gotoxy(35,15);foreColor(5);cout<<"[5].Delete about Computer by model";
		gotoxy(35,17);foreColor(6);cout<<"[6].Sort about price by computer";
		gotoxy(35,19);foreColor(7);cout<<"[7].Delete";
		gotoxy(31,21);foreColor(5);cout<<"Enter Option	: ";cin>>option; fflush(stdin);cin.clear();
		system("cls");
		switch(option){
            case 1: {
            	sky1();
				sky2();
				Sun();
				sky3();
				sky4();
            	tree1();
				tree2();
            	Box2();
                gotoxy(35,13);foreColor(11);cout<<"How many do you want to input computers? ";cin>>n;fflush(stdin);cin.clear();
                computers = new Computer[n];
				//getch();
				system("cls"); 
                for(int i=0;i<n;i++) {
                	tree1();
					tree2();
                	Box1();
                	gotoxy(39,5);foreColor(11);cout<<"======Welcome to Mini Computer shop======";
                    gotoxy(40,7);foreColor(1);cout<<"=====Computer Number["<<i+1<<"]=====";
                    computers[i].Input();
                }
                break;
            }
            case 2:{
            	if(computers ==nullptr || n==0){
            		sky1();
					sky2();
					Sun();
					sky3();
					sky4();
            		tree1();
					tree2();
            		Box2();
            		gotoxy(35,13);foreColor(4);cout<<"Input before display!!!";
            		getch();
            		system("cls");
				}
                else{
        			for(int i=0;i<n;i++){
            			gotoxy(45,7);foreColor(1);cout << "===Computer["<<i+1<<"]===";
            			computers[i].Output();
        			}
        			system("pause");
    				getch();
    				system("cls");	
    			}	
				break;
			}
            case 3: {
	            if(computers == nullptr || n == 0){
	            	tree1();
					tree2();
	            	Box2();
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
	                gotoxy(35,13);foreColor(7);cout<<"Not Compter to search!!!";
	                getch();
	                system("cls");
	                break;
	            }
	            string model;
	            for(int i=0;i<n;i++) {
            		gotoxy(45,7);foreColor(1);cout<<"===Computer["<<i+1<<"]===";
            		computers[i].Output();
            		getch();
        		}
	            gotoxy(40,19);foreColor(4);cout<<"Enter model to search: ";getline(cin,model);fflush(stdin);cin.clear();
	            bool found = false;
				for(int i=0;i<n;i++){
					if(computers[i].GetModel()== model){
	                    computers[i].Output();
	                    gotoxy(40,21);foreColor(3);cout<<"You are search sucessful";
	                    found = true;
	                    getch();
	                    break;
	                }
				}
				if(!found){
					sky1();
					sky2();
					Sun();
					sky3();
					sky4();
					tree1();
					tree2();
					Box2();
                	gotoxy(35,13);foreColor(7);cout<<"Model is not found,you can input search again!!!";
            	}	
            	break;
        	}
            case 4: {
	            if(computers == nullptr || n == 0){
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
					sky1();
					sky2();
					Sun();
					sky3();
					sky4();
	            	Box2();
	                gotoxy(35,13);foreColor(6);cout<<"Not Computer to Update";
	                getch();
	                system("cls");
	                break;
	            }
	            string model;
	            for(int i=0;i<n;i++) {
            		gotoxy(45,7);foreColor(1);cout<<"===Computer["<<i+1<<"]===";
            		computers[i].Output();
            		getch();
            		system("cls");
        		}
        		sky1();
				sky2();
				Sun();
				sky3();
				sky4();
        		tree1();
				tree2();
        		Box3();
	            gotoxy(33,3);foreColor(4);cout<<"Enter model to Update: ";getline(cin,model);fflush(stdin);cin.clear();
	            bool found = false;
	            for(int i=0;i<n;i++){
	            	if(computers[i].GetModel() == model){
	                    gotoxy(33,5);foreColor(3);cout<<"You are sucessful to Update, you can edit\4\4";
	                    getch();
	                    system("cls");
	                    computers[i].EditCom();
	                    found = true;
	                    getch();
	                    break;
	                }
				}
	            if(!found) {
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
	            	tree1();
					tree2();
	            	Box2();
	                gotoxy(35,13);foreColor(1);cout<<"Model is not found,you can input update again!!!";
	                getch();
	            }
	            break;
        	}
            case 5: {
	            if(computers == nullptr || n == 0){
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
					tree1();
					tree2();
	            	Box2();
	                gotoxy(35,13);foreColor(7);cout<<"Not Computer to delete!!!"<<endl;
	                getch();
	                system("cls");
	                break;
	            }
	            string model;
	            for(int i=0;i<n;i++) {
            		gotoxy(45,7);foreColor(1);cout<<"===Computer["<<i+1<<"]===";
            		computers[i].Output();
        		}
	            gotoxy(40,19);foreColor(4);cout<<"Enter model to delete: ";getline(cin,model);fflush(stdin);cin.clear();
	            bool Delete = false;
	            for(int i =0;i<n;i++){
	                if(computers[i].GetModel() == model){
	                    for(int j=i;j<n-1;j++){
	                        computers[j] = computers[j+1];
	                    }
	                    n--;
	                    gotoxy(40,21);foreColor(3);cout<<"You are sucessful to delete!!!";
	                    Delete =true;
	                    system("cls");
	                    break;
	                }
	            }
	            if(!Delete){
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
	            	tree1();
					tree2();
	            	Box2();
	                gotoxy(35,13);foreColor(1);cout<<"Model is not found,you can input update again!!!";
	            }
            	break;
            }
            case 6: {
	            if(computers == nullptr || n == 0){
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
					tree1();
					tree2();
	            	Box2();
	                gotoxy(35,13);foreColor(7);cout<<"Not Computer to sort!!!";
	                getch();
	                system("cls");
	                break;
	            }
	            if(n<2){
	            	sky1();
					sky2();
					Sun();
					sky3();
					sky4();
	            	tree1();
					tree2();
	            	Box2();
	                gotoxy(35,13);foreColor(7);cout<<"Not enought computer to sort";
	                getch();
	                system("cls");
	                break;
	            }
	            com.SortPrice(computers, n);
	            gotoxy(35,8);foreColor(11);cout<<"Computers sort by price [low->hight]	: "<<endl;
	            for(int i=0;i<n;i++) {
	                cout<<"Computer sort by peice"<<i+1<<endl;
	                gotoxy(35,10);foreColor(12);computers[i].Output();
	                getch();
	                system("cls");
	            }
	            break;
        	}
            case 7:{
                exit(0);
                break;
			}
            default:{
            	cout << "Invalid option!\n";
				break;
			}     
        }	
	}while(option!=7);
	
	
	
	getch();
	return 0;
}
void Computer::Input(){
	
	gotoxy(35,9);foreColor(4);cout<<"Enter Brand of Computer        : ";getline(cin,brand);         fflush(stdin);cin.clear();
	gotoxy(35,11);foreColor(5);cout<<"Enter Model of computer        : ";getline(cin,model);    	fflush(stdin);cin.clear();
	gotoxy(35,13);foreColor(7);cout<<"Enter Description of computer  : ";getline(cin,description);   fflush(stdin);cin.clear();
	gotoxy(35,15);foreColor(9);cout<<"Enter Model Year of computer   : ";cin>>model_year;            fflush(stdin);cin.clear();
	gotoxy(35,17);foreColor(13);cout<<"Enter Price of computer        : ";cin>>price;                 fflush(stdin);cin.clear();
	system("cls");
}
void Computer::Output(){
	gotoxy(40,9);foreColor(9);cout<<" Brand of Computer        : "<<brand;        
	gotoxy(40,11);foreColor(6);cout<<" Model of computer        : "<<model;
	gotoxy(40,13);foreColor(5);cout<<" Description of computer  : "<<description;  
	gotoxy(40,15);foreColor(3);cout<<" Model Year of computer   : "<<model_year;          
	gotoxy(40,17);foreColor(4);cout<<" Price of computer        : "<<price<<"$";                
}
void Computer::SortPrice(Computer arr[],int n){
    for(int i =0;i<n-1;i++){
    	for(int j=i+1;j<n;j++){
        	if(arr[i].GetPrice()>arr[j].GetPrice())
            swap(arr[i],arr[j]);
		}  
	}  
}

	
	
	

