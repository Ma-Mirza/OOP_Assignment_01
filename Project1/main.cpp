#include"student.h";
int main() {

	//Creating objects of student class and testing the functionality
	student s1;
	s1.getdata();

	//Parameterized Constructor will be called here
	student s2("Muhammad Abdullah Mirza", 20, "L1F24BSDS0011",3.38);
	s2.getdata();

	//Using setter functions to set values
	student s3("Muhammad Abdullah Mirza", 10, "L1F24BSDS0011", 3.38);
	s3.setname("Bahadur Khan");
	s3.setage(22);
	s3.setroll_no("L1F24BSDS0101");
	s3.setgpa(3.85);
	s3.getdata();
	
	//Using setter functions to set values with boundary testingx
	student s4;
	s4.setname("Sultan Sherzman Mirza");
	s4.setage(20);
	s4.setroll_no("L1F24BSDS0088");
	s4.setgpa(4.00);
	s4.getdata();
}