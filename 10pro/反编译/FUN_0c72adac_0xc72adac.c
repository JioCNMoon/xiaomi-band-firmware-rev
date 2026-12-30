// FUN_0c72adac @ 0xc72adac  (thumb)

int FUN_0c72adac(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(iVar2 + -4);
      iVar1 = iVar1 + 1;
    } while (iVar2 != 0);
    return iVar1;
  }
  return 0;
}


