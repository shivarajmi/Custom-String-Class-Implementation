#include<iostream>
#include<cstring>

using namespace std;


class String
{ 
 /*all user_definrd stringg operation declearation*/
  friend void 		my_strcpy(String *, String *);
  friend void		my_strncpy(String *, String *, int);
  friend int 		my_strcmp(String , String );
  friend int 		my_strncmp(String , String, int);
  friend int 		my_strlen(String s1);
  friend String & 	my_strcat(String & , String );
  friend String & 	my_strncat(String & , String, int);
  friend String & 	my_strlower(String &);
  friend String & 	my_strupper(String &);
  friend String & 	my_strrev(String & );
  friend char * 	my_strstr(const String &,const String &);
  friend char * 	my_strchr(const String & s1, char ch);
  friend char * 	my_strrchr(const String & s1, char ch);
  

  char * str;

   public:

   /**************************************************/
	String()
	{
	   str = new char[1];
	   str[0] = '\0';
	}

	String(const char * str1)
	{
	   int c = strlen(str1);
	   str = new char[c+1];
	   strcpy(str, str1);
	}

    String(const String &s)
	{
	   int c = strlen(s.str);
	   str = new char[c+1];
	   strcpy(str, s.str); 
	}

	~String()
	{
		//cout<<"destrcuctor"<<endl;
		delete [] str;
	}

	void get()
	{
	  cout<<str<<endl;
	}
    
    /**************************************************/


	/*********** operator overloading(member) { =, +, [] } ***********/
	
	String& operator=(const String& s)
	{
	   if (this != &s)
	   {
	      delete[] str;
	      int len = strlen(s.str);
	      str = new char[len + 1];
	      strcpy(str, s.str);
	   }
	   return *this;
	}

	String operator + (const String &s)
	{
		String res;
		int c1, c2;
		char *p, *q, *r;
		c1 = strlen(this->str);
		c2 = strlen(s.str);

		delete [] res.str;
		res.str = new char[c1+c2+1];
		p = res.str;
		q = this->str;
		r = s.str;
		while(*q)
		{
			*p = *q;
			p++;
			q++;
		}
		while(*r)
		{
			*p = *r;
			p++;
			r++;
		}
		*p = '\0';

		return res;
	}

	char & operator[](int i)
	{
		return str[i];
	}


	/*********** comparision operator overloading(member) { >, <, <=, >=, !=, == } ***********/

	bool operator>(String& s)
	{
	   char *p, *q;
	   p = str;
	   q = s.str;

	   while(*p)
	   {
		 if(*p != *q)
		 {
			if(*p>*q)
			    return true;
			
			if(*p<*q)
				return false;
		 }   
		p++;    q++;
	   }
	   if(*p == *q)
	      return false;

	   if(*p>*q)
			return true;

	   if(*p<*q)
			return false;
	}

	bool operator<(String& s)
	{
	   char *p, *q;
	   p = str;
	   q = s.str;

	   while(*p)
	   {
		 if(*p != *q)
		 {
			if(*p>*q)
			    return false;
			
			if(*p<*q)
				return true;
		 }   
		p++;   q++;
	   }
	   if(*p == *q)
	      return false;

	   if(*p>*q)
			return false;

	   if(*p<*q)
			return true;
	}

	bool operator<=(String& s)
	{
	   char *p, *q;
	   p = str;
	   q = s.str;

	   while(*p)
	   {
		 if(*p != *q)
		 {
			if(*p>*q)
			    return false;
			
			if(*p<*q)
				return true;
		 }   
		p++;   q++;
	   }
	   if(*p == *q)
	      return true;

	   if(*p>*q)
			return false;

	   if(*p<*q)
			return true;
	}

	bool operator>=(String& s)
	{
	   char *p, *q;
	   p = str;
	   q = s.str;

	   while(*p)
	   {
		 if(*p != *q)
		 {
			if(*p>*q)
			    return true;
			
			if(*p<*q)
				return false;
		 }   
		p++;   q++;
	   }
	   if(*p == *q)
	      return true;

	   if(*p>*q)
			return true;

	   if(*p<*q)
			return false;
	}

	bool operator!=(String& s)
	{
	   char *p, *q;
	   p = str;
	   q = s.str;

	   while(*p)
	   {
		 if(*p != *q)
		 {
			if(*p>*q)
			    return true;
			
			if(*p<*q)
				return true;
		 }   
		p++;   q++;
	   }
	   if(*p == *q)
	      return false;

	   if(*p>*q)
			return true;

	   if(*p<*q)
			return true;
	}

	bool operator==(String& s)
	{
	   char *p, *q;
	   p = str;
	   q = s.str;

	   while(*p)
	   {
		 if(*p != *q)
		 {
			if(*p>*q)
			    return false;
			
			if(*p<*q)
				return false;
		 }   
		p++;   q++;
	   }
	   if(*p == *q)
	      return true;

	   if(*p>*q)
			return false;

	   if(*p<*q)
			return false;
	}

	/**************************************************/

	friend istream & operator >>(istream &, String &);
	friend ostream & operator <<(ostream &, String);

};

/*insertion and extrcaction operator*/
istream & operator >>(istream & in, String & s)
{
	delete [] s.str;
	s.str = new char[50];
	in.getline(s.str, 50);
	return in;
}
ostream & operator <<(ostream & out, String s)
{
	out<<s.str<<endl;  
	return out; 
}


/*all user_definrd stringg operation defination*/

int my_strlen(String s1)
{
   char *p;
	   p = s1.str;
    int c=0; 
	   while(*p)
	   {   
			p++;
			c++;
	   }
	   
	   return c;
}

void my_strcpy(String * s1, String* s2)
{
   cout<<"my_strcpy"<<endl;	
   char *p, *q;
   p = s1->str;
   q = s2->str;
   while(*q)
   {
       *p = *q;
		p++;
	    q++;	
   }
    *p = '\0';
}
void my_strncpy(String * s1, String* s2, int n)
{
   cout<<"my_strncpy"<<endl;
   int c=0;

   char *p, *q;
   p = s1->str;
   q = s2->str;
   while(*q && c<n)
   {
       *p = *q;
		p++;
	    q++;
		c++;	
   }
    *p = '\0';
}

int my_strcmp(String s1, String s2)
{
   char *p, *q;
	   p = s1.str;
	   q = s2.str;

	   while(*p)
	   {
		 	if(*p != *q)
			    return *p-*q;   
			p++;   
		  	q++;
	   }
	   
	   return *p-*q;
}
int my_strncmp(String s1, String s2, int n)
{
   char *p, *q;
	   p = s1.str;
	   q = s2.str;
    int c=0; 
	   while(c<n)
	   {
		 	if(*p != *q)
			    return *p-*q;   
			p++;   
		  	q++;
			c++;
	   }
	   
	   return 0;
}

String & my_strcat(String & s1, String s2)
{
   cout<<"my_strcat"<<endl;	
   char *p, *q;
   p = s1.str;
   q = s2.str;
   
   while(*p) p++;

   while(*q)
   {
	 *p = *q;
	 p++;
	 q++;
   }
   *p = '\0';
 
   return s1;
}
String & my_strncat(String & s1, String s2, int n)
{
   cout<<"my_strncat"<<endl;	
   char *p, *q;
   p = s1.str;
   q = s2.str;
   int c=0;

   while(*p) p++;

   while(c<n && *q)
   {
	 *p = *q;
	 p++;
	 q++;
	 c++;
   }
   *p = '\0';
 
   return s1;
}

String & my_strupper(String & s1)
{
   cout<<"my_strupper"<<endl;	
   char *p;
   p = s1.str;

   while(*p)
   {
	 if(*p>='a' && *p<='z')
	 {
		*p = *p-32;
	 }
	 p++;
   }
 
   return s1;
}
String & my_strlower(String & s1)
{
   cout<<"my_strlower"<<endl;	
   char *p;
   p = s1.str;

   while(*p)
   {
	 if(*p>='A' && *p<='Z')
	 {
		*p = *p+32;
	 }
	 p++;
   }
 
   return s1;
}
String & my_strrev(String & s1)
{
   cout<<"my_strrev"<<endl;	
   char *p, *q, t;
   q = s1.str;
   p = s1.str;

   while(*p)
   {
	 p++;
   }
   p--;

   while(q<p)
   {
	 t = *q;
	 *q = *p;
	 *p = t;
	 p--;
	 q++;
   }
 
   return s1;
}

char * my_strstr(const String & s1,const String & s2)
{
   char *p, *q, *r, *s, *hp;
	   p = s1.str;
	   q = s2.str;
    
	   if(*q=='\0') return p;

	   while(*p)
	   {
		r = p;
		s = q;
		hp = r;
				while(*s && *hp && (*hp==*s))
				{
					hp++;
					s++;
				}

		if(*s == '\0')
			   return r;
		    
			p++;
		}
			
	   return NULL;
}

char * my_strchr(const String & s1, char ch)
{
   char *p;
	   p = s1.str;

	   while(*p)
	   {
		if(*p == ch)
		   return p;

		p++;
	   }
			
	   return NULL;
}

char * my_strrchr(const String & s1, char ch)
{
   char *p;
	   p = s1.str;

	   while(*p) p++;
	   p--;

	   while(*p)
	   {
		if(*p == ch)
		   return p;

		p--;
	   }
			
	   return NULL;
}




int main()
{
	/*
     String s1("ok sbi "), s2("vector india");
     cout<<"s1"<<endl;
     s1.get();
     cout<<"s2"<<endl;
     s2.get();

	String s3 = s1+s2;
	cout<<"s3"<<endl;
     s3.get();
   */

    String s1, s2;
	cout<<"enter the strings >> operator"<<endl;
	cin>>s1;
	cin>>s2;
	cout<<"The strings are << operator"<<endl;
	cout<<s1;
	cout<<s2;


	/*
	char *p = my_strchr(s1, 'c');

	if(p)
	   cout<<p<<endl;

	else
	    cout<<"char not found"<<endl;

	char *q = my_strrchr(s1, 'c');

	if(q)
	   cout<<q<<endl;

	else
	    cout<<"char not found"<<endl;
*/


	/*
	<, <, >=, <=, ==, != operator

	bool b;
	cout<<"!= ...."<<endl;
    b = s1!=s2;
	cout<<boolalpha<<b<<endl;

	bool b1;
	cout<<"== ...."<<endl;
    b1 = s1==s2;
	cout<<boolalpha<<b1<<endl;
    */

	/*
     [] operator
	for(int i=0; i<10; i++)
	   cin>> s2[i];

	for(int i=0; i<10; i++)
	  cout<<   s2[i];
	cout<<endl;
     */

	 
     cout<<"after"<<endl;
     my_strncpy(&s1,&s2,3);
     cout<<"s1"<<endl;
     s1.get();
     cout<<"s2"<<endl;
     s2.get();
	 
}