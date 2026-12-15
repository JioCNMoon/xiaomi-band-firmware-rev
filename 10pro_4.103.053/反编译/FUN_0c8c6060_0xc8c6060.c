// FUN_0c8c6060 @ 0xc8c6060  (thumb)

void FUN_0c8c6060(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
  uVar1 = func_0x0c597298(param_2);
  func_0x0c596cf0(uVar1,0x100000);
  uVar1 = func_0x0c597298(param_2);
  (*(code *)0x2c6c0d)(uVar1,&UNK_0c8736ad,0x19,0);
  return;
}


