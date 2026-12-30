// FUN_0c1d84c4 @ 0xc1d84c4  (thumb)

void FUN_0c1d84c4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[1];
    while (iVar1 != 0) {
      iVar2 = *(int *)(*param_1 + iVar1 + 4);
      FUN_0c1d7ece(param_1,iVar1,param_3,*param_1 + iVar1,param_4);
      FUN_0c1d8498(iVar1);
      iVar1 = iVar2;
    }
  }
  return;
}


