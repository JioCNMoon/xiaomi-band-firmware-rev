// FUN_0c32aa38 @ 0xc32aa38  (thumb)

void FUN_0c32aa38(int param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c070790(param_3);
  }
  else {
    iVar1 = FUN_0c32a98c(param_3 + 8,0x81,param_3,param_4,param_4);
    *(undefined2 *)(iVar1 + 0xc) = *param_3;
    *(undefined4 *)(param_3 + 0x1a) = 0x10030;
    param_3[0x1c] = 0;
    param_3[0x10] = 0;
    param_3[2] = 0;
    FUN_0c31a124(param_3);
  }
  return;
}


