//1天
//#include <iostream>
//using namespace std;
//int main() {
//	int n;
//	cin >> n;
//	cout << ++n << endl << "wotaishuaile!";
//
//
//
//
//
//	return 0;
//}
//2天
//#include <iostream>
//using namespace std;
//int main()
//{
//	int  n;
//	cin >> n;
//	for  (int i = 0;  i < 10;i++)
//	{cout<<n<<"";
//	
//	}
//	for (int i = 0; i < 4; i++)
//	{
//		cout << n +1<< ""<<endl;
//	}
//
//
//	return 0;
//}
////-----------------------------------------bool变量 true or false
//#include <iostream>
//using namespace std;
//int main()
//{
//	//int bool
//	bool a = 6565;//不能判断是true or false;
//	bool b = 10;
//	bool c = -1;
//	bool d = 0;
//	cout << a << b << c << d << endl;
//
//
//	return 0;
//}
//------------------------------------------
//const定义常量
//#include <iostream>
//using namespace std;
//int main
//() {
//	/*const mklsa = 100;*/
//	const  int mklsa = 100;
//	mklsa = 500;
//	//直接报错，不可修改
//
//
//
//	return 0;
//}
//------------------------------------
//string 类
//#include <iostream>
//#include<string>//getline函数报错了，使用前还是先定义一下
//using namespace std;
//int main()
//{//1.拼接
//	string a = "hello world!";//单个输入是可以的
//	string b = "world!";
//	string c = a + b;
//	2录入
//	string b;//输入hello world
//	cin >> b;//输出hello
//	cout << b;
//	3.使用getline函数解决录入问题,获取长度
//	string s;
//	getline(cin, s);
//	//string ,s.length不需要定义，直接在输出中获取
//	cout << s << s.length()<< endl;
//	4.处理
//	string h = "hello charlihao";
//	/*string q = h.substr(7, 15);*///输出了harlihao
//	string q = h.substr(6, 15);
//	string p = h.substr(6);
//	cout<<q<< endl<<p;//一样的效果
//	//特别强调一下字符串中第一个字符是0索引；
//	return 0;
////}
////------------------------------------
//引用和传值
//#include <iostream>
//using namespace std;
//void chuan(int &a);
//int main()
//{
//	int a = 4;
//	/*int b=chuan(5);
//	cout << b << endl;*/
//	int chuan(5);
//	cout << a;
//	return 0;
//}
//void chuan(int &a)
//{
//	a = a + 1;
//	return ;
//}
//------------------stl
//vector数组
//#include <iostream>
//#include<vector>
//using namespace std;
//int main() {
//	vector <double>a;
//	a.resize(10);
//	a.push_back(11.0);// a.resize(111); /*：这将向量 a 的大小调整为 111，
//		/*初始的 111 个元素将被初始化为默认值 0.0（对于 double 类型）。
//		a.push_back(11); ：这行代码在向量的尾部添加一个新的元素 11。
//		此时，向量的大小变为 112，前 111 个元素仍然是 0.0，最后一个元素是 11.0。*/
//
	//for (int i = 0; i < 10; i++)
	//{//将i赋值给a中的第几个元素
	//	a[i] = i;
	//}
	//for (auto p=a.begin();p!=a.end();p++)
	//{
	//	cout << *p << endl;
	//}
//	return 0;
//}
////-----------------------------------------------------
//set集合
//#include <iostream>
//#include <set>
//using namespace std;
//int main()
//{
//	set<int>a;
//	a.insert(5);
//	a.insert(3);
//	a.insert(1);
//	//cout << a << endl;//为什么会报错，因为<<不能直接打印
//	//输出运算符重载：和 std::set 一样，std::vector 也没有重载输出运算符 <<，
//	//	
//	//	因此不能直接用 cout 打印 vector 对象。如果你尝试直接打印一个 vector，编译器会报错。
//
//	//访问元素：std::vector 是一个动态数组，可以通过索引访问其元素，且可以包含重复的元素。
//	//	为了打印 vector 中的所有元素，你同样需要遍历它。
//
//	//	遍历方式：你可以使用循环（如 for 循环）或者范围基于的 for 循环来遍历 vector 中的元素
//	for (auto p = a.begin(); p != a.end(); p++)
//
//		cout << "" <<*p<<endl;
//
//	cout << (a.find(5) != a.end())<<endl;
//	a.erase(5); 
//	cout << (a.find(5) != a.end())<<endl;
//	return 0;
//}
//map键值对
//#include <iostream>
//#include <map>
//using namespace std;
//int main()
//{//创建
//	map<string, int>a; /*string 是键（key）的类型，这意味着 map 中的每个键都是一个字符串。			
//					int 是值（value）的类型，这意味着与每个键关联的值是一个整数。*/
////赋值
//	a["bhello"] = 6;
//	//再赋一个值的话变量名怎么写？
//	a["aworld"] = 10;
//	a["c"] = 10;
//	a["dksdflk"] = 10;
////访问
//	cout << a["hello"] << endl << a["aworld"];//这里ask码不会影响//因为你以确定要输出的顺序
////遍历
//	for (auto p = a.begin(); p != a.end(); p++)
//	cout << *p;
//			//直接解引用迭代器 *p 将得到一个 pair 对象（包含键和值的组合），
//			//您需要将其拆解才能输出具体的键和值
//	/*在遍历 map 时，无论 map 中有多少个键值对，您只需要使用 p->first 来访问当前元素的键（key）
//	，并使用 p->second 来访问当前元素的值（value）。这对于 map 中的每一个元素都是适用的。
//
//		例如，不管 map 中包含多少个元素，遍历的代码依然是这样的：*/
//	for (auto p = a.begin(); p != a.end(); p++)
//    cout << "Key: " << p->first << " Value: " << p->second << endl;
////获取长度
//	cout << a.size();//map键值对中的数量多少！
//}
//stl stack栈
//#include <iostream>
//#include<stack>
//using namespace std;
//int main()
//{
//	//创建
//	stack<int>a;
//	//处理
//	//1.压栈
//	a.push(5);
//	a.push(2);
//	a.push(1);
//	cout << a.top() << endl;
//	//2.输出栈顶
//	a.push(5);
//	a.push(2);
//	a.push(1);
//	a.pop();
//	cout << a.top() << endl;
//	cout << a.size() << endl;//因为去掉栈顶，所以长度为5
//	return 0;
//}
////stl queue
//#include <iostream>
//#include <queue>
//using namespace std;
//int main()
//{
//	queue<int>a;
//	/*a.push(10);
//	a.push(1);
//	a.push(3);*///for循环就直接插入元素了；
//	for (int i = 1; i < 10; i++)
//	{
//		a.push(i);
//
//	}
//	cout << a.front() << endl << a.back() << endl;
//	//o,这里不是begin和end了，换成前和后了！
//	
//	//队首队尾出队入队这就是列，按顺序来
//	a.push(4);//不能带元素的//不是入队可以带元素如
//	//出队就只是队首出队//入队汝到队尾
//	a.pop(); //出队队首出
//	cout << a.front() << endl << a.back();
//	return 0;
//}
//unordered
//#include <iostream>
//#include <unordered_map>
//#include <unordered_set>
//using namespace std;
//int main()
//{
//	//键值对
//	unordered_map<string, int>a;
//	a["hello"] = 6;
//	a["ahello"] = 9;
//	a["bhello"] = 5;
//	a["chello"] = 7;
//	//集合
//	unordered_set<int>b;
//	b.insert(6);
//	b.insert(9);
//	b.insert(110);
//	b.insert(7);//偶然情况卧槽
//	for (auto p = a.begin(); p != a.end(); p++)
//		cout << p->first << "="<<p->second << endl;
//	for (auto p = b.begin(); p != b.end(); p++)
//		cout << *p << endl;
//	return 0;
//}
//bitset
//二进制
//#include <iostream>
//#include <bitset>
//#include <string>
//using namespace std;
//int main()
//{
//	//定义
//	bitset<5>a(20);
//	cout << a<< endl;//用二进制表示十进制的20
//	//自动补全
//	bitset<8>b(20);
//	cout << b << endl;
//	//处理
////	看看是否有1的进制位?
//	cout << a.any()<< endl;
//	//看看不存在1吗?
//	cout << a.none() << endl;
//	//a中1的个数
//	cout << a.count() << endl;
//	//将a中所有的元素归0；
//	cout << a.reset() << endl;
//	//将a中所有元素取反
//	cout << a.flip() << endl;
//	//------------------------------------ -
//  //二进制转十进制
//	unsigned long c = b.to_ulong();
//	cout << c<< endl;
//	//补充：获取字符串类型的数
//	string m = "11111";
//	bitset<3>d(m, 2, 3);//<>这个里是要获取的位数，如果不满足位数的话，就会自动补0
//	cout <<d << endl;
//	bitset<5>e( m, 2, 3);//<>这个里是要获取的位数，如果不满足位数的话，就会自动补0
//	cout << e << endl;
//	return 0;
//}
//---------------------------------------
//sort函数
//头文件
//#include <iostream>
//#include <algorithm>
//#include<vector>
//using namespace std;
//int main()
//{ //先输入倒叙，等会用sort函数排序
//	vector<int>a(11);
//	int i;
//	for ( i=0;i<10;i++)
//		//注意索引越界！！！
//		/*C++ 中的数组和 vector 索引是从 0 开始的，
//		而你在循环中使用了 i 从 11 开始递减到 1，这会导致 a[11] 的访问超出范围。
//		正确的做法应该是将 vector 的索引限制在 0 到 10 之间。*/
//	{
//		/* int a = [i];*/a[i] = 10-i;
//		cout << a[i]<<" " ;
//	}
//	cout << endl;
//	sort(a.begin(), a.end());
//	cout << a[i] << " " << endl;//输出结果是10；竟然还要再加一个for循环
//	for (i = 0; i < 11; i++)
//		cout << a[i] << " ";
//	return 0;
//}
//解决索引越界
//#include <iostream>
//#include <algorithm>
//#include<vector>
//using namespace std;
//
//int main()
//{//cmp属性
//
//	
//	return 0;
//需要定义一个结构体，按照名字，年龄从小到大排序
//struct bool(判断） cmp
//#include <iostream>
//#include <algorithm>
//#include<vector>
//using namespace std;
//struct stu
//{
//	string name;
//	int age;
//};
//int main()
//{//cmp属性这里的 cmp 函数作为第三个参数传入 sort，用来定义排序的规则
//	/*比较功能
//		在排序过程中，sort 会根据 cmp 提供的逻辑对数组元素进行比较，进而决定元素的顺序。
//		因此，cmp 函数并不是独立存在的，而是 sort 函数运作的核心部分。
//		排序的实际执行是通过调用 sort 并传入 cmp 来进行的。*/
//
//	
//	return 0;
//}
//bool cmp(stu a, stu b)
//{
//	if (a.age != b.age)
//		return a.age < b.age;
//	else
//		return a.name < b.name;
//
//
//}先跳了