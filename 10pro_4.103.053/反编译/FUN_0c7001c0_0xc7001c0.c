// FUN_0c7001c0 @ 0xc7001c0  (thumb)

int FUN_0c7001c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar3);
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar2 + 0x18) == param_2) {
        return iVar2;
      }
    } while (iVar1 != iVar3);
  }
  return 0;
}


