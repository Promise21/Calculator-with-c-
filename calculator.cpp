#include <iostream>
#include <string>

using namespace std;

class calculator { //class name must be the same as the file name
    public: //makes the class accessible
    //-----FUNCTIONS---------------
    double add(double a, double b){
        return a + b;
    }
    double substract(double a, double b){
        return a - b;
    }
    double multiply(double a, double b){
        return a * b;
    }
    double divide(double a, double b){
        if(b==0){
            cout << "Error: Undefined !!! "<< endl;
            return 0.0;
        }else{
            return a/b;
        }
    }

};
class shapes { //contains both functions of area and perimeter
    public:
    // FUnctions or Method
    //--------------------AREA----------------------------------------
    double circle(double radius){
        return 3.14159 * radius * radius;
    }
    double square(double length){
        return length * length;
    }
    double rectangle(double length, double width){
        return length * width;
    }
    double triangle(double base, double height){
        return 0.5 * base * height;
    }
    double parallelogram(double base, double height){
        return base * height;
    }

     // FUnctions or Method
     //-----------------PERIMETER-----------------------------------
    double circlePerimeter(double radius){
        return 2*3.14159*radius;
    }
    double squarePerimeter(double length){
        return 4 * length;
    }
    double rectanglePerimeter(double length, double width){
        return 2*(length + width);
    }
    double trianglePerimeter(double base, double height){
        return 0.5 * base * height;
    }
    double parallelogramPerimeter(double base, double slantSide){
        return 2*(base + slantSide);
    }
    
    
};
class shapes3D{ //contains functions of both area and volume
    public: 
    //------------FUNCTIONS--------------------
    //--------AREA-------------------------
        double sphere(double radius){
            return 4*3.14159*radius*radius;
        }
        double cube(double side){
            return 6*side*side;
        }
        double cylinder(double radius, double height){
            return (2*3.14159*radius*radius)+(2*3.14159*radius*height);
        }
        double rectangularPrism(double length,double width, double height){
            return 2*(length*width+length*height+width*height);
        }
        double cone(double radius, double length){
            return (3.14159*radius*radius) + (3.14159*radius*length);
        }

        //-------------------FUNCTIONS---------------------------
        //----------------VOLUME--------------------------
        double sphereVol(double radius){
            return (4.0/3.0)*3.14159*radius*radius*radius;
        }
        double cubeVol(double side){
            return side*side*side;
        }
        double cylinderVol(double radius, double height){
            return 3.14159*radius*radius*height;
        }
        double rectangularPrismVol(double length, double width, double height){
            return length*width*height;
        }
        double coneVol(double radius, double height){
            return (1.0/3.0)*3.14159*radius*radius*height;
        }
};
class converter{
    public:
    //------------------METHODS--------------------------
        double celsiusToFahrenheit(double celsius){
            return (celsius * 9.0 / 5.0) + 32.0;
        }
        double metersToFeet(double meters){
            return meters * 3.28084;
        }
        double kgToPounds(double kg){
            return kg*2.20462;
        }
};



int main (){
    //declares the object class
    calculator calc; 
    shapes shapeCalc;
    shapes3D shapes3D;
    converter convert;

    //Variables declarations 
    int choice; // variable to choose the type of calculator
    int subchoice; // variable to choose the kind of operation
    int calcType;
        do{//LOOP - runs until choice is 5 then it ends
                //menu 
                cout << "-----MAIN MENU-----" << endl;
                cout << " 1. BASIC CALCULATOR" << endl;
                cout << " 2. 2D SHAPES" << endl;
                cout << " 3. 3D SHAPES" << endl;
                cout << " 4. CONVERTER" << endl;
                cout << " 5. EXIT" << endl;
                cout << " Enter your choice (1-5): ";
                cin >> choice;


                //Makes a decision on the type of calculator
                if (choice==1){
                    double num1, num2; //defines variables
                    cout << " -----BASIC CALCULATOR-----" << endl;
                    cout << " 1. ADDITION \n 2. SUBTRACTION \n 3. MULTIPLICATION \n 4. DIVISION" << endl;
                    cout << " Select an operation: ";
                    cin>> subchoice;
                    
                    //Calculator inputs
                    cout << "Enter first number: ";
                    cin >> num1;
                    cout << "Enter second number: ";
                    cin >> num2;

                        switch (subchoice) {
                            case 1:
                                cout <<"Result: "<< calc.add(num1, num2)<< endl;
                                break;
                            case 2:
                                cout <<"Result: "<< calc.substract(num1, num2)<<endl;
                                break;
                            case 3:
                                cout <<"Result: "<< calc.multiply(num1, num2)<<endl;
                                break;
                            case 4:
                                cout <<"Result: "<< calc.divide(num1, num2)<<endl;
                                break;
                            default:
                                cout <<"Invalid operation !!! "<<endl;
                                break; 
                        }

                }else if(choice==2){
                    cout << " -----2D SHAPES-----" << endl;

                    cout << " 1. Circle \n 2. Square \n 3. Rectangle \n 4. Triangle \n 5.Parallelogram " << endl;
                    cout << " Select a shape: ";
                    cin >> subchoice;
                    //makes a decision when the number exceeds 5
                        if (subchoice>=1 && subchoice<=5)
                        {
                            cout<<" 1. Area of shape \n 2. Perimeter of shape \n";
                            cout << " Select operation: ";
                            cin >> calcType;

                            //declaring parameter variables
                            double radius, length, width, base, height, slantSide;


                                    if (subchoice==1){ 
                                        
                                        if(calcType==1 || calcType==2){
                                            cout << " Enter the radius: ";
                                            cin >> radius; 
                                                if (calcType==1){
                                                    cout << "Area of the circle: "<< shapeCalc.circle(radius) << endl;
                                                }else if(calcType==2){
                                                    cout << "Perimeter of the circle: "<< shapeCalc.circlePerimeter(radius) << endl;
                                                }else{
                                                    cout<<" ERROR ! wrong input";
                                                }
                                        }else{
                                            cout<<"ERROR ! wrong input";
                                        }
                                        
                                    }else if(subchoice==2){

                                        if(calcType==1 || calcType==2){
                                            cout << " Enter the length: ";
                                            cin >> length; 
                                                if (calcType==1){
                                                    cout << "Area of the Square: "<< shapeCalc.square(length) << endl;
                                                }else if(calcType==2){
                                                    cout << "Perimeter of the Square: "<< shapeCalc.squarePerimeter(length) << endl;
                                                }else{
                                                    cout<<" ERROR ! wrong input";
                                                }
                                        }else{
                                            cout<<"ERROR ! wrong input";
                                        }
                                        
                                    }else if(subchoice==3){

                                        if(calcType==1 || calcType==2){
                                            cout << " Enter the length: ";
                                            cin >> length; 
                                            cout << " Enter the width: ";
                                            cin >> width; 
                                                if (calcType==1){
                                                    cout << "Area of the rectangle: "<< shapeCalc.rectangle(length, width) << endl;
                                                }else if(calcType==2){
                                                    cout << "Perimeter of the rectangle: "<< shapeCalc.rectanglePerimeter(length, width) << endl;
                                                }else{
                                                    cout<<" ERROR ! wrong input";
                                                }
                                        }else{
                                            cout<<"ERROR ! wrong input";
                                        }
                                    }else if(subchoice==4){

                                        if(calcType==1 || calcType==2){
                                            cout << " Enter the base: ";
                                            cin >> base; 
                                            cout << " Enter the height: ";
                                            cin >> height; 
                                                if (calcType==1){
                                                    cout << "Area of the triangle: "<< shapeCalc.triangle(base, height) << endl;
                                                }else if(calcType==2){
                                                    cout << "Perimeter of the triangle: "<< shapeCalc.trianglePerimeter(base, height) << endl;
                                                }else{
                                                    cout<<" ERROR ! wrong input";
                                                }
                                        }else{
                                            cout<<"ERROR ! wrong input";
                                        } 
                                    }else if(subchoice==5){

                                        if(calcType==1 || calcType==2){
                                            cout << " Enter the base: ";
                                            cin >> base; 
                                            cout << " Enter the height: ";
                                            cin >> height; 
                                                if (calcType==1){
                                                    cout << "Area of the Parallelogram: "<< shapeCalc.parallelogram(base, height) << endl;
                                                }else if(calcType==2){
                                                    cout << "Perimeter of the Parallelogram: "<< shapeCalc.parallelogramPerimeter(base, height) << endl;
                                                }else{
                                                    cout<<" ERROR ! wrong input";
                                                }
                                        }else{
                                            cout<<"ERROR ! wrong input";
                                        }

                                    }else{
                                        cout<< "Invalid choice ! Exit Program... \n";
                                    }
                        }else{
                            cout<<"Error ! wrong input "<<endl;
                        }
                    }
                else if(choice==3){

                    cout << " -----3D SHAPES-----" << endl;

                    cout << " 1. Sphere \n 2. Cube \n 3. Cylinder \n 4. Rectangular Prism \n 5. Cone" << endl;
                    cout << " Select a shape (1-5): ";
                    cin >> subchoice;
                    //if the choice of the shape ranges from 1-5 select type of operation or else return error
                    if (subchoice>=1 && subchoice<=5)
                        {
                            cout<<" 1. Area of shape \n 2. Volume of shape \n";
                            cout << " Select operation: ";
                            cin >> calcType;
                            // declaring the parameter variables
                            double radius, side, height, length, width;

                                //if the choice of the shape ranges from 1-5 execute
                                if (subchoice==1){ //if the choice of shape is shere proceed...
                                    //if the type of operation is either area or volume proceed or else return error
                                    //----------------------SPHERE-----------------------
                                    if(calcType==1 || calcType==2){
                                        cout<<"Enter the radius: ";
                                        cin>>radius;
                                            if (calcType==1){
                                                cout<<"The Area is: "<< shapes3D.sphere(radius)<<endl;
                                            }else if(calcType==2){
                                                cout<<"The Volume is: "<< shapes3D.sphereVol(radius)<<endl;
                                            }else{
                                                cout<<" ERROR ! wrong input";
                                            }
                                    }else{
                                        cout<<"ERROR ! wrong input";
                                    } 
                                }else if(subchoice==2){//if it's cube proceed...
                                    //--------------------CUBE------------------------
                                    if(calcType==1 || calcType==2){//decides if it's either area or volume
                                        cout<<"Enter the side: ";
                                        cin>>side; 
                                            if (calcType==1){
                                                cout<<"The Area is: "<< shapes3D.cube(side)<<endl;
                                            }else if(calcType==2){
                                                cout<<"The Volume is: "<< shapes3D.cubeVol(side)<<endl;
                                            }else{
                                                cout<<" ERROR ! wrong input";
                                            }
                                    }else{//returns error if it's not area or volume
                                        cout<<"ERROR ! wrong input";
                                    }      
                                }else if(subchoice==3){//proceed if it's cylinder...
                                    //------------------CYLINDER-----------------------
                                    if(calcType==1 || calcType==2){//decides if it's either area or volume
                                        cout<<"Enter the radius: ";
                                        cin>>radius;
                                        cout<<"Enter the height: ";
                                        cin>>height;
                                            if (calcType==1){
                                                cout<<"The Area is: "<< shapes3D.cylinder(radius, height)<<endl;
                                            }else if(calcType==2){
                                                cout<<"The Volume is: "<< shapes3D.cylinderVol(radius, height)<<endl;
                                            }else{
                                                cout<<" ERROR ! wrong input";
                                            }
                                    }else{//if it's neither of the two return error
                                        cout<<"ERROR ! wrong input";
                                    }
                                    
                                }else if(subchoice==4){//proceed if rectangular prism is choosen...
                                    //---------------RECTANGULAR PRISM-----------------
                                    if(calcType==1 || calcType==2){//confirms the type of operation
                                        cout<<"Enter the length: ";
                                        cin>>length;
                                        cout<<"Enter the width: ";
                                        cin>>width;
                                        cout<<"Enter the height: ";
                                        cin>>height;
                                            if (calcType==1){
                                                cout<<"The Area is: "<< shapes3D.rectangularPrism(length,width,height)<<endl;
                                            }else if(calcType==2){
                                                cout<<"The Volume is: "<< shapes3D.rectangularPrismVol(length,width,height)<<endl;
                                            }else{
                                                cout<<" ERROR ! wrong input";
                                            }
                                    }else{//return error if it exceeds 2
                                        cout<<"ERROR ! wrong input";
                                    }
                                    
                                }else if(subchoice==5){//confirms the choice is cone
                                    //-----------CONE------------------------
                                    if(calcType==1 || calcType==2){//decides if its either area or volume operation
                                        cout<<"Enter the radius: ";
                                        cin>>radius;
                                        cout<<"Enter the length: ";
                                        cin>>length;
                                            if (calcType==1){
                                                cout<<"The Area is: "<< shapes3D.cone(radius,length)<<endl;
                                            }else if(calcType==2){
                                                cout<<"The Volume is: "<< shapes3D.coneVol(radius,height)<<endl;
                                            }else{
                                                cout<<" ERROR ! wrong input";
                                            }
                                    }else{//return error if its none of them
                                        cout<<"ERROR ! wrong input";
                                    }
                                }else{//if it exceeds 5, print error...
                                    cout<< "Invalid choice ! Exit Program... \n";
                                }
                        }else{//if it exceeds 5, print error
                            cout<< "ERROR ! Wrong input "<<endl;
                        }

                }else if(choice==4){
                    cout<<"---------CONVERSION CALCULATOR------------ \n";
                    cout<<" 1. Celsius to Fahrenheit \n 2. Meters to Feet \n 3. Kg to pounds \n";
                    cout<<" choose a converter (1-3)";
                    cin>>subchoice;

                    //declaring parameter variables 
                    double celsius, meters, kg;

                        switch (subchoice)
                        {
                        case 1:
                            cout<<" Enter the number: ";
                            cin>>celsius;
                            cout<<" Celsius to Fahrenheit is: "<< convert.celsiusToFahrenheit(celsius)<<endl;
                            break;
                        case 2:
                            cout<<" Enter the number: ";
                            cin>>meters;
                            cout<<" Meter to Feet is: "<< convert.metersToFeet(meters)<<endl;
                            break;
                        case 3:
                            cout<<" Enter the number: ";
                            cin>>kg;
                            cout<<" Kg to Pound is: "<< convert.kgToPounds(kg)<<endl;
                            break;
                        default:
                            cout<<" ERROR !!!\n";
                            break;
                        }
                }else if(choice==5){
                    cout<< "Exiting...\n";
                }
                else{
                    cout<< "ERROR ! Wrong input.... \n";
                }


                // RETURN SYSTEM - 
                if (choice!=5)//choice is not equal to 5, reset and go back to the menu
                {
                cout << "\n Press enter to return to the main menu...";
                cin.clear(); //resets error flags
                cin.ignore(10000, '\n');// clears the bad inputs from the buffer
                cin.get(); // waits for a new enter
                }
              

        }while (choice!=5);//loop continues unless the choice is 5, then it ends




    return 0;
    
    
}


