// FUN_0c281360 @ 0xc281360  (thumb)

int FUN_0c281360(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (param_2 != (code *)0x0) {
    iVar1 = *param_1;
    do {
      if (iVar1 == 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = (*param_2)(iVar1,param_3);
      iVar1 = iVar3;
    } while (iVar2 == 0);
    return iVar2;
  }
  return 6;
}


