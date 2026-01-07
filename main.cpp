
#include<iostream>
#include "VM.h"
#include "Assembler.h"
#include<vector>
#include<chrono>
using namespace std;
int main(){
  try{
  opcode_type();
 /*vector<string> programText = {
"PUSH 10",
"PUSH 3",
"SUB",
"HALT"

};


vector<int> program=assemble(programText);*/
auto start=chrono::high_resolution_clock::now();
string file="tests/power.asm";
vector<int> program;
if(file.find(".asm")==string::npos){
  program=load_byte(file);
}
else{
program=assemble(file);}
cout<<endl;
cout<<"<---------------------Byte_code------------------------>"<<endl;
for(int i=0;i<program.size();i++){
    cout<<program[i]<<"  ";
}
cout<<endl;
Virtual vm(program.data(),program.size());
vm.run();
auto end=chrono::high_resolution_clock::now();
cout<<"<------------------------------------------------------->"<<endl;
auto duration=chrono::duration<double,milli>(end-start).count();
cout<<"Total Instruction: "<<instruction_count<<endl;
cout<<"Total Bytes: "<<byte_code.size()<<endl;
cout<<"Execution Time: "<<duration<<" milli";
 vm.printStack();
 cout<<"<------------------MEMORY------------------------------>"<<endl;
 vm.printMemory();
   cout<<"program finished";
}
catch (const exception& error){
  cout<<"Error "<<error.what()<<endl;
}
}