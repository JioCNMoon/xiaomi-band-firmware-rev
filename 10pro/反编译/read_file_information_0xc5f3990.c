// read_file_information @ 0xc5f3990  (FUN_0c3a2658)

void read_file_information(undefined4 param_1,char *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = uRam20124cb0;
  uRam20124d64 = *(undefined4 *)(param_3 + 8);
  bRam20124d60 = bRam20124d60 | 3;
  *param_2 = param_4 + -1;
  func_0x0c2239dc(uVar1);
  func_0x0c21e6b4(uRam20124cb4);
  return;
}


