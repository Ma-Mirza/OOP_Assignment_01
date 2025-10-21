#include"student.h";
int main() {

	student s1;
	s1.getdata();

	student s2("Muhammad Abdullah Mirza", 20, "L1F24BSDS0011",3.38);
	s2.getdata();

	student s3;
	s3.setname("Bahadur Khan");
	s3.setage(22);
	s3.setroll_no("L1F24BSDS0101");
	s3.setgpa(3.85);
	s3.getdata();
	
	student s4;
	s4.setname("Sultan Sherzman Khan");
	s4.setage(18);
	s4.setroll_no("L1F24BSDS0099");
	s4.getdata();
}