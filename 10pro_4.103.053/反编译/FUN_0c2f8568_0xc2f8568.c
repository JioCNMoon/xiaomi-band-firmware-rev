// FUN_0c2f8568 @ 0xc2f8568  (thumb)

int FUN_0c2f8568(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (-1 < param_2) {
    iVar1 = (iVar1 + param_2 & 0xffffffc0U) + 0x20;
    if (iVar1 < 0) {
      iVar1 = 0x20;
    }
    return iVar1;
  }
  iVar1 = -0x20 - (iVar1 - param_2 & 0xffffffc0U);
  if (0 < iVar1) {
    iVar1 = -0x20;
  }
  return iVar1;
}


