// FUN_0cb5fba0 @ 0xcb5fba0  (thumb)

int FUN_0cb5fba0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(iVar2 + -8);
      iVar1 = iVar1 + 1;
    } while (iVar2 != 0);
    return iVar1;
  }
  return 0;
}


