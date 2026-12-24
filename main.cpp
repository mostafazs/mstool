#include <iostream>
#include <fstream>
int main(int argc, char** argv) {
	//check arguments
	if(argc<2){
		std::cout<<"Usage:  mstool touch file1.txt file2.txt ..."<<std::endl;
		return 1;
	}
	std::string command = argv[1];
	//count files arguments
	int fileCount = argc - 2;
	if(command == "touch"){
		std::cout<< "Total files: "<<fileCount<<std::endl;
		for(int i=0;i<fileCount;i++){
			std::string filename = argv[i+2];//+2 .. data after command ex: mstool ttt <arg> <arg> <arg> ...
			std::ofstream file(filename);
			if(file.is_open()){
				std::cout<<"Created: "<<filename<<std::endl;
			}else{
				std::cout<<"Error: "<<filename<<std::endl;
			}
		}
	}else{
		std::cout<<"Please read the instructions first."<<std::endl;
	}
	return 0;
}