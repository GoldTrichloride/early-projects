#include<bits/stdc++.h>
#define top_and_pop(stack,var) var=stack.top();stack.pop()
using namespace std;
//运算 + - * / , 数量 num_n = 4
const int num_n=4,max_oper=1<<(2*num_n-2);
unsigned long long i;
struct Num
{
    int a,b;
    Num(int ta=0,int tb=1):a(ta),b(tb)
	{
        if(b<0) a=-a,b=-b;
        int g=__gcd(abs(a),b);
        a/=g,b/=g;
    }
};
// 候选的后缀表达式所代表的整数值
int methods[5]={0b101010,0b101100,0b110010,0b110100,0b111000};
bool hasAnswer(int*arr, int oper_code, int method)
{
    stack<int> ops;
    stack<Num> nums;
    int arr_pos=0;
    nums.push(Num(arr[arr_pos++]));
    while(method)
	{
        if(method&1)
		{
            Num x,y;
            top_and_pop(nums,y);
            top_and_pop(nums,x);
            switch(ops.top())
			{
            case 0: // +
                nums.push({x.a*y.b+x.b*y.a,x.b*y.b});
                break;
            case 1: // -
                nums.push({x.a*y.b-x.b*y.a,x.b*y.b});
                break;
            case 2: // *
                nums.push({x.a*y.a,x.b*y.b});
                break;
            case 3: // /
                if(y.a == 0) return false;
                nums.push({x.a*y.b,x.b*y.a});
                break;
            }
            ops.pop();
        }
		else
		{
            nums.push(Num(arr[arr_pos++]));
            ops.push(oper_code&3);
            oper_code>>=2;
        }
        method >>= 1;
    }
    return nums.top().a==24&&nums.top().b==1;
}
void printAnswer(int* arr,int oper_code,int method)
{
    const char* operstr="+-*/";
    string zuo="(",you=")",s1,s2;
    stack<char> ops;
    stack<string> str;
    int arr_pos=0;
    str.push(to_string(arr[arr_pos++]));
    while(method)
	{
        if(method & 1)
		{
            top_and_pop(str, s2);
            top_and_pop(str, s1);
            str.push(zuo + s1 + ops.top() + s2 + you);
            ops.pop();
        }
		else
		{
            str.push(to_string(arr[arr_pos++]));
            ops.push(operstr[oper_code&3]);
            oper_code>>=2;
        }
        method>>=1;
    }
    string res=str.top();
    cout<<res.substr(1,res.length()-2)<<endl;
	cout<<"————————————————\n";
}
string th(int n)
{
	if(n%10>3 || n%100/10==1) return "th";
	if(n%10==1) return "st";
	if(n%10==2) return "nd";
	if(n%10==3) return "rd";
}
int arr[num_n]; // 4个数字 4 numbers
int main() 
{
	srand(time(0));
	outer_loop:
    while(1)
	{
		for(int i=0;i<num_n;i++) arr[i]=rand()%10+1;//1-10
		sort(arr,arr+num_n);
        do
		{
            for(int meth:methods)
			{
                for(int oper=0;oper<max_oper;oper++)
				{
                    if(hasAnswer(arr,oper,meth))
					{
						i++;
						cout<<"第"<<i<<"道24点 "<<i<<th(i)<<" 24 Points：\n给定的4个随机数 Given 4 random numbers：";
						for(int j=0;j<num_n;j++) cout<<arr[j]<<" ";
						cout<<"\n按任意键查看解答！ Press any key to see the answer!\n";
						system("pause");		
                        printAnswer(arr,oper,meth);
                        goto outer_loop; // break multiloop
                    }
                    else continue;
                }
            }
        }
		while(next_permutation(arr,arr+num_n));
    }
}
