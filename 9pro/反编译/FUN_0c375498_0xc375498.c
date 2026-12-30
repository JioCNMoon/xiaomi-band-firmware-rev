// FUN_0c375498 @ 0xc375498  (thumb)

void FUN_0c375498(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[1] = iVar1;
    FUN_0c4908d4(iVar1,param_1[2] - iVar1,param_3,param_4,param_4);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
  }
  return;
}


