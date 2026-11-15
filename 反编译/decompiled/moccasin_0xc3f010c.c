/* moccasin @ 0xc3f010c */

int moccasin(int param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr11;
  
  coprocessor_function2(0xd,9,4,in_cr11,in_cr5,in_cr0);
  return -(uint)(*(int *)(param_1 + 0x10) == 0);
}

