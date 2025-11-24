//
//  main.cpp
//  Лабораторная 7
//
//  Created by Андрей Палий on 25.10.2025.
//

#include <iostream>
#include <string>
using namespace std;


int main() {
    struct strc{
        int number;
        char typic[40];
        char punct[40];
        double tou;
        double tin;
        double dat;
        
    }autob[100];
    
    int k, i;
    string x;
    double tt, datt;
    
    cout<<"введите количество автобусов"<<"\n";
    cin>>k;
    for(i=0; i<k; i++)
    {
        cout<<"введите тип"<<"\n";
        cin>>autob[i].typic;
        cout<<"введите место прибытия"<<"\n";
        cin>>autob[i].punct;
        cout<<"введите время отъезда в виде 12.30"<<"\n";
        cin>>autob[i].tou;
        cout<<"введите время прибытия в виде 15.59"<<"\n";
        cin>>autob[i].tin;
        autob[i].number=(i+1);
        cout<<"введите дату прибытия в формате 20.09 число, месяц"<<"\n";
        cin>>autob[i].dat;
        
    }
    cout<<"укажите направление"<<"\n";
    cin>>x;
    cout<<"укажите время прибытия"<<"\n";
    cin>>tt;
    cout<<"введите дату"<<"\n";
    cin>>datt;
    
    i=0;
    
    for(i=0; i<k; i++)
    {
        
        if( (autob[i].tin<tt) and (autob[i].punct==x) and (autob[i].dat==datt) )
        {
            
            cout<<"ваш тип автобуса:"<<autob[i].typic<<" номер вашего автобуса:"<<autob[i].number;
            
            
            
            
        }
        
        
        
        
        
    }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    return 0;
}
