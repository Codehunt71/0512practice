/*#include<iostream>
using namespace std;
class base {
public:
	int a;
	int b;
public:
	base(int a1, int b1) {
		a = a1;
		b = b1;
	}
};
	class derived :public  base {
	public:
		derived(int a1, int b1):base(a1,b1) {

		}

		void  disp() {
			cout << "add" << (a + b) << endl;
		}


	
};
	int main() {
		derived obj2(3,4);
		obj2.disp();
	}*/

/*#include<iostream>
using namespace std;
class base {
	int *a, *b;
public:
	base(int a1, int b1) {
		a = new int(a1);

		b = new int(b1);

	}
	base(base& x) {
		a = x.a;
		b = x.b;
	}
	void disp() {
		cout << "add:" << (*a + *b) << endl;
	}
	
	

};

int main() {
	base obj(9,2);
	base obj2(obj);
	obj2.disp();


}*/
/*#include<iostream>
using namespace std;
class emp {
	string *name;
	string *company;
	int *id;
public:
	emp(string n1, string c1, int id1) {
		name = new string(n1);
		company = new string(c1);
		id = new int(id1);


		*company = c1;
		*id = id1;
	}
	void disp() {
		cout << "Name:" << *name << endl;
		cout << "companny:" << *company << endl;
		cout << "id" << *id << endl;

	}
	emp(emp& pro) {
		name = new string(*pro.name);
		company = new string(*pro.company);
		id = new int(*pro.id);
	}

	string getname() {
		return *name;
	}
	string getcompany() {
		return *company;
	}
	int getid() {
		return *id;
	}
	void setname(string n2) {
		*name = n2;
}
	void setcompany(string c2) {
		*company = c2;
	}
	void setid(int i2) {
		*id = i2;
	}
	~emp() {
		delete name;
		delete company;
		delete id;
	}
	


};
int main() {
	emp obj1("naveen", "KPIT", 67);
	emp obj2 = obj1;
	obj2.disp();
	obj2.setname("nav");
	obj2.setcompany("HCL");
	obj2.setid(89);
	obj2.disp();
}*/
/*#include<iostream>
using namespace std;
class emp {
protected:
	string *name;
	string *company;
	int *id;
public:
	emp(string n1, string c1, int id1) {
		name = new string(n1);
		company = new string(c1);
		id = new int(id1);
	}
	void disp() {
		cout << "Name:" << *name << endl;
		cout << "company" << *company << endl;
		cout << "ID" << *id << endl;
	}
	~emp() {
		delete name;
		delete company;
		delete id;
	}
	emp(emp& pro) {
		name = new string(*pro.name);
		company = new string(*pro.company);
		id = new int(*pro.id);
	}
	string getname() {
		return *name;
	}
	string getcompany() {
		return *company;
	}
	int  getid() {
		return *id;
	}
	void setname(string n2) {
		*name = n2;

	}
	void setcompany(string c2) {
		*company = c2;
	}
	void setid(int i2) {
		*id = i2;
	}




};
int main() {
	emp obj1("naveen", "KPIT", 78);
	emp obj2 = obj1;
	obj2.disp();
	obj2.setname("KK");
	obj2.setcompany("KHI");
	obj2.setid(56);
	obj2.disp();

}*/
/*#include<iostream>
using namespace std;

class op {
protected:
	
public:
	op(){
	}
	virtual void disp() {
		cout << "main function" << endl;
	}
	

	
};
class b :public op {
public:
	int t, o;
	b(int t1, int o1) {
		t = t1;
		o = o1;
	}
	void disp() {
		cout << "add:" << (t +o) << endl;
	}
};
int main() {
	op obj1;
	obj1.disp();
	b obj2(7,8);
	op* ops;
	ops = &obj2;
	obj2.disp();
}*/



#include<iostream>
using namespace std;
int main() {
	cout << " hey frm db";

}