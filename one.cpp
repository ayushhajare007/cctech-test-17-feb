#include<iostream>
#include<vector>
using namespace std;

class Generic_object{
    public:
    virtual void details() = 0;
    virtual void clone() = 0;
};

class Document{
public:
    vector<Generic_object*> objlist;
    void addObject(Generic_object* obj) {
        objlist.push_back(obj);
    }

    void deleteobj(int index) {
        if((index<0 || index>objlist.size())){
            cout<<"index not found\n\n\n";
        }else if(!objlist.empty()){
            cout<<"object list is emtpy\n\n\n";
        }
        else{
            cout<< "\n\n\n";
            objlist.erase(objlist.begin() + index);
            cout<< "object deleted";
            cout<< "\n\n\n";
        }
    }

    void listobj() {
        cout<< "\n\n\n";
        for(int i=0; i<objlist.size(); i++){
            cout<<"object_" << i << " details: ";
            objlist[i]->details();
        }
        cout<< "\n\n\n";
    }

    void clone(int index){
        objlist.push_back(objlist[index]);
    }
};

class Line : public Generic_object{
    public:
    double m;
    double intercept;
    Line(double a, double b, double x, double y){
        m = (y-b)/(x-a);
        intercept = b - m * a;
    }
    void details() override {
        cout<< "equation of line: y = " << m << "x + " << intercept << endl;
    }
    void clone() override{

    }
};

class Circle : public Generic_object{
    public:
    double h, k, r;
    Circle(double h, double k, double r){
        this->h = h;
        this->k = k;
        this->r = r;
    }
    void details() override{
        cout<<"equation of the circle: (x-" << h << ")^2 + (y-" << k << ")^2 = " << r*r << endl;
    }
    void clone() override{

    }
};

class Rectangle : public Generic_object{
public:
    double a,b;
    Rectangle(int l, int b){
        a = l;
        this->b = b;
    }
    void details() override{
        cout<< "rectangle area: " << a*b << ", perimeter: " << 2*(a+b);
    }
    void clone() override{

    }
};

int main(){
    int choice;
    Document manager;
    while(true){
        cout<<"enter the shape: \n1. line\n2. circle\n3. rectangle\n4. objecta list\n5. delete object\n6. clone\n7. exit" << endl;
        cin>> choice;

        if(choice == 1){
            double a,b,c,d;
            cout<< "enter 4 arguments: ";
            cin>> a>>b>>c>>d;
            manager.addObject(new Line(a,b,c,d));
            cout<< "Line added\n\n\n";

        }else if (choice == 2){
            double a,b,c;
            cout<< "enter 3 arguments: ";
            cin>> a>>b>>c;
            manager.addObject(new Circle(a,b,c));
            cout<< "Circle added\n\n\n";
        }
        else if (choice == 3){
            double a,b;
            cout<< "enter 2 arguments: ";
            cin>> a>>b;
            manager.addObject(new Rectangle(a,b));
            cout<< "Rectangle added\n\n\n";
        }
        else if (choice == 4){
            manager.listobj();
        }
        else if (choice == 5){
            int index;
            cout<< "enter the index of object: ";
            cin>> index;
            manager.deleteobj(index);
        }     
        else if (choice == 7){
            cout<< "\n\n\n-----------EXITED-----------\n";
            break;
        }
        else if(choice ==6){
            cout<< "enter the index number you want to clone";
            int index;
            cin>> index;
            manager.clone(index);
        }else{
            cout<<"enter only valid choice\n\n\n";
        }
    }

return 0;
}