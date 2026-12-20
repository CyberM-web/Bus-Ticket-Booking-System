#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
 int pass();
 int routes(int a);
 void select (int b,string d);
 string time();
 int main(){
 char userWish;
 
 int a,b;
 string d;
 do
 {
 	
int k=1;
  a=pass();
  if (a==0)
  {
  break;
  }
  b=routes(a);
  d=time();
  select( b, d);
  	


       cout<<"\n Do you Want to book another Ticket(y/n only)?\t";
        cin>>userWish;
    }
    
    while (userWish=='Y'|| userWish=='y');	
 
 return 0;	
    }
     
	                                      int pass()
   {
 string mail;
 int passwd,i=1;
	
	   cout<<"Enter Your Email:(asdf@gmail.com)\t";
        cin>>mail;
        while (mail != "asdf@gmail.com")
    {
        cout << "Wrong email. Please try again:\t";
        cin >> mail;
    }
		
        for(;i<=3;i++)
   {
   	cout<<"Enter your Password:\t";
        cin>>passwd;
	 if (passwd!=1234)
   {
       cout<<"Invalid Password! Enter your Password again:\n";
        
		}

    else
      {
	   cout<<"------------------------\n"<<"  Password Matched.\n"<<"------------------------\n"; 
     break;
	 }
   }
   if (i==4)
   {
   	    cout<<"Too Many Invalid Passwords. Please try again after 1 hour.\n";
		   return 0;
   }
   else
        cout<<"Welcome to Our Online Ticket Booking System. Please Select one of The following Cities you want to travel to:\n "
		<<endl<<"-----------------------"<<endl;
           return 1;
   }
   
                                               int routes (int a)
   
   {
   	string cities[5]={"Karachi","Lahore","Quetta","Islamabad","Peshawar"};
	   int k=1,b;
   	if(a){
         cout<<"Availible Routes:\n";
       for(int j=0;j<5;j++)
      {cout<<"-----------------------";
    	for(int i=0;i<5;i++)
    	{if(i!=j)
    	 {
			 	cout<<endl<<k<<"."<<cities[j]<<" To "<<cities[i]<<endl<<endl;
	     k++;
		 }
		}
    	
	  }
         }
         else
         cout<<"Please Sign-In again with The Correct Password.";

             cout<<"Please Enter The Number of Your Preferred Route: \t";
             cin>>b;
             while (b<1 || b>20)
             {
             	cout<<"Invalid Number. Please Selecet One of The Given Route Numbers";
             	cin>>b;
			 }
             return b;
   }
   
                                                        void select (int b,string d)
   
   {
   	char choice,choice2;
	int price;
	
   	if
          (b<=4 && b>0)
       {
	   price=2000;
	   cout <<" 1. Ticket Price = 2000\n"<<"-----------------------"<<endl;
       }
  else if (b>4 && b<9)
        {
		price=2500;  
       cout<<" 2. Ticket Price = 2500\n"<<"-----------------------"<<endl;
   }
  else if 
          (b>8 && b<13)
        {
	      price=1500;
          cout<<" 3.Ticket Price = 1500\n"<<"-----------------------"<<endl;
        }
  else if 
          (b>12 && b<17)
          {
		  price=3000;
       cout<<" 4.Ticket Price = 3000\n"<<"-----------------------"<<endl;
        }
  else
       {
	   price=1000;
	   cout<<" 5. Ticket Price = 1000\n"<<"-----------------------"<<endl;
       }
      
  	   cout<<"Do You Want To Buy The Ticket?(Enter Only Y or y)\t";
  	   cin>>choice;
	   cout<<"-----------------------"<<endl;
  	
	  if(choice=='y' || choice=='Y')
  	  {
		 cout<<"Congratulations! You have Booked the Ticket. "<<b<<endl<<
	   "Do you want to Print The Ticket?Y/N (It will be also sent to you on your given email ID.)\n";
   	   cin>>choice2;
       
       
   	if (choice2=='y' || choice2=='Y')
   	{  cout<<"-----------------------"<<endl;
   	   cout<<"Your Ticket For Menu Option "<<b <<" has been Booked."<<"\n Price = "<<price<<endl<<"Time: "<<d<<endl<<
		  "Thanks for booking our Services."<<" Best Wishes for Your Journey."<<"\n-----------------------";
	}
   }
   }
                                                          string time()
   
   {
   	char timeNo;
   	string time;
   	cout<<"-----------------------\n"<<"Select One of the following Available times of Departure from The given List:(select time No.)\n"<<" 1. 6:00am\n"<<" 2. 8:00am\n"<<" 3. 10:00am\n"<<
	   " 4. 2:00pm\n"<<" 5. 8:00pm\n"<<" 6. 10:00pm\n";
	   cin>>timeNo;
	   {
	   while (timeNo>'6' ||timeNo<'1')
	    {
		cout<<"Invalid Option Number! Please reselect Time.";
	   cin>>timeNo;
       }
      }
	   cout<<"-----------------------"<<endl;
	   if (timeNo=='1')
	   {
	   	time="6:00am";
	   	return time;
	   }
	   else if (timeNo=='2')
	  {
	  	time="8:00am";
	  	return time;
	   } 
	   else if (timeNo=='3')
	   {
	   	time="10:00am";
	   	return time;
	   }
	   else if (timeNo=='4')
	   {
	   	time="2:00pm";
	   	return time;
	   }
	   else if (timeNo=='5')
	   {
	   	time="8:00pm";
	   	return time;
	   }
	   else 
	   {
	   	time= "10:00pm";
	   	cout<<"-----------------------"<<endl;
	   	return time;
	   }
	  
	  
      
   }

