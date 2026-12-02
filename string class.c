#include<iostream> 
using namespace std;
//     length   defination 
int stlen(const char *t)
{
        int c=0,i; 
        for(i=0;t[i];i++)
                c++;
        return c;

}
//   copy defination
char* stcpy(char *d,const char *s)
{
        int i;
        for( i=0;s[i];i++)
                d[i]=s[i];
        d[i]=0;
        return d;

}
char *stcat(char *d,const char *s)
{
        while(*d!='\0')
                d++;
        while(*s!='\0')
        { 
                *d=*s;
                d++;
                s++;
        }
        *d='\0';
        return d;
}
class String
{
        char *s;
        public:
        String()
        {
                cout<<"default "<<endl;
                s=0;
        }
        String(const char *t)
        {
                cout<<"para"<<endl;
                s=new char [stlen(t)+1];
                stcpy(s,t); 
        }
        String(const String& t)
        {
                cout <<"copy"<<endl;
                s=new char [stlen(t.s)+1];
                stcpy(s,t.s);
        }
        String operator =(String t)
        {
                cout<<" = "<<endl;
                if(s==0)
                        s=new char [stlen(t.s)+1];
                else
                {
                        delete []s;
                        s=new char [stlen(t.s)+1];
                }
                stcpy(s,t.s);
                return *this;
        }
        void operator =(char* t) 
        {
                cout<<" = "<<endl;
                if(s==0)
                        s=new char [stlen(t)+1];
                else
                {
                        delete []s;
                        s=new char [stlen(t)+1];
                }
                stcpy(s,t);
        }
        String operator +(String t)
        {
                char *p;
                cout<<" + "<<endl;
                p=new char [(stlen(this->s)+stlen(t.s))+1];
                stcpy(p,this->s);
                stcat(p,t.s);
                String tem(p);
                delete[]p;
                return tem; 

        }
        char &operator[](int i)
        {
                cout<<"[]"<<endl;
                return s[i];
        }
        bool operator>(String& t){
                int i;
                for(i=0;s[i]&&t.s[i];i++){
                        if(s[i]>t.s[i])
                                return 1;
                        else if(s[i]<t.s[i])
                                return 0;
                }
                if(s[i]>t.s[i])
                        return 1;
                else
                        return 0;
        }
 
        bool operator<(String& t){
                int i;
                for(i=0;s[i]&&t.s[i];i++){
                        if(s[i]<t.s[i])
                                return 1;
                        else if(s[i]>t.s[i])
                                return 0;
                }
                if(s[i]<t.s[i])
                        return 1;
                else
                        return 0;
        }

        bool operator>=(String& t){
                int i;
                for(i=0;s[i]&&t.s[i];i++){
                        if(s[i]>t.s[i])
                                return 1;
                        else if(s[i]<t.s[i])
-- INSERT --                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        1,19          Top
