// FUN_0c301354 @ 0xc301354  (thumb)

void FUN_0c301354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    FUN_0c064b8a(0x2c6f0e04,0x103,0,param_4,param_4);
  }
  FUN_0c0707a4(iVar1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


