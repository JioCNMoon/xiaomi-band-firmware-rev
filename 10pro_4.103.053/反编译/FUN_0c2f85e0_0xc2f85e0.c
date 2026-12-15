// FUN_0c2f85e0 @ 0xc2f85e0  (thumb)

uint FUN_0c2f85e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (-1 < param_2) {
    uVar2 = iVar1 + param_2 + 0x3f;
    return uVar2 & 0xffffffc0 & ~((int)uVar2 >> 0x1f);
  }
  uVar2 = -(iVar1 + (0x3f - param_2) & 0xffffffc0U);
  return uVar2 & (int)uVar2 >> 0x1f;
}


