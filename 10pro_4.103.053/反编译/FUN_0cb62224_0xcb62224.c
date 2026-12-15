// FUN_0cb62224 @ 0xcb62224  (thumb)

int FUN_0cb62224(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    while (*(int *)(param_1 + 0x60) != iVar1) {
      if (*(ushort *)(iVar1 + 0x14) == param_2) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + -8);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


