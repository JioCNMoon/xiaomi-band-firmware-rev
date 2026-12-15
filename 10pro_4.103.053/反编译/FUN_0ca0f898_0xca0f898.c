// FUN_0ca0f898 @ 0xca0f898  (thumb)

int FUN_0ca0f898(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar3 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = func_0x0cbbb1f8(param_2 + 2);
      iVar2 = func_0x0cbbb1f8(param_1 + 0x24);
      if (0xff < iVar2 + 1 + iVar1) {
        return -0x24;
      }
      FUN_0ca46938(iVar1 + 8 + (int)param_2,0x100 - iVar1,0x2cbee124,param_1 + 0x24);
      iVar2 = FUN_0ca0f898(*(undefined4 *)(param_1 + 8),param_2);
      *(undefined1 *)((int)param_2 + iVar1 + 8) = 0;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    iVar1 = (*(code *)*param_2)(param_1,param_2 + 2,param_2[1]);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1 = iVar3;
  } while (iVar3 != 0);
  return 0;
}


