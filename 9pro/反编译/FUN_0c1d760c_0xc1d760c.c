// FUN_0c1d760c @ 0xc1d760c  (thumb)

void FUN_0c1d760c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *(undefined4 *)(param_2 + 0x24) = 0x2c683870;
  bVar1 = *(byte *)(param_2 + 0x28) | 1;
  *(byte *)(param_2 + 0x28) = bVar1;
  FUN_0c1bba44(param_2,2,param_3,bVar1,param_4);
  FUN_0c1bba44(param_2,8);
  FUN_0c1bba44(param_2,0x400);
  return;
}


