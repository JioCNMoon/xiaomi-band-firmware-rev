// FUN_0ca5620c @ 0xca5620c  (thumb)

int * FUN_0ca5620c(int *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 != (int *)0x0) {
    if (param_2[1] == 0) {
      iVar2 = 0;
      iVar3 = 0;
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
      uVar1 = 0;
      do {
        FUN_0ca555d4(&iStack_30,uVar1 * 100 + *param_2,param_3);
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + iStack_30;
        iVar2 = iVar2 + iStack_2c;
      } while (uVar1 < (uint)param_2[1]);
    }
    *param_1 = iVar3;
    param_1[1] = iVar2;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


