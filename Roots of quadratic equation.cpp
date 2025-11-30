#include<iostream>
#include<cmath>
using namespace std;

  void findRoots(double a,double b,double c){
  
	 double discriminant=(b*b)-(4*a*c);
	
       if(discriminant>0){
	  double r1 = (-b+sqrt(discriminant))/(2*a);
	  double r2 = (-b-sqrt(discriminant))/(2*a);
	  
	  cout<<"roots are real and different"<<endl;
	  cout<<"root 1= "<<r1<<endl;
	  cout<<"root 2="<<r2<<endl;
	  
	}
	
	else if (discriminant==0){
		double r= -b/(2*a);
		
		cout<<"roots are real and equal"<<endl;
		cout<<"root="<<r<<endl;
	}
	else{
		double realPart= -b/(2*a);
		double imagPart=sqrt(-discriminant)/(2*a);
		
		cout<<"root are complex and different"<<endl;
		cout<<"root 1="<<realPart<<"+"<<imagPart<<"i"<<endl;
		cout<<"root 2="<<realPart<<"-"<<imagPart<<"i"<<endl;
	}
}
	int main(){
		double a,b,c;
		
		cout<<"Enter a,b,and c:";
		cin>>a>>b>>c;
		
		findRoots(a,b,c);
		
		return 0;
	}
	


