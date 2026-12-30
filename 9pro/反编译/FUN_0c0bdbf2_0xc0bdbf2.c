// FUN_0c0bdbf2 @ 0xc0bdbf2  (thumb)

int FUN_0c0bdbf2(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (param_2 < 0) {
    iVar1 = -0x20 - (iVar1 - param_2 & 0xffffffc0U);
    if (0 < iVar1) {
      iVar1 = -0x20;
    }
  }
  else {
    iVar1 = (iVar1 + param_2 & 0xffffffc0U) + 0x20;
    if (iVar1 < 0) {
      iVar1 = 0x20;
    }
  }
  return iVar1;
}


