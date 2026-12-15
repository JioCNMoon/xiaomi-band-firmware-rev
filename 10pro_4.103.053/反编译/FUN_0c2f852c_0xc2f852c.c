// FUN_0c2f852c @ 0xc2f852c  (thumb)

uint FUN_0c2f852c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (-1 < param_2) {
    uVar2 = iVar1 + param_2 + 0x20;
    return uVar2 & 0xffffffc0 & ~((int)uVar2 >> 0x1f);
  }
  uVar2 = -(iVar1 + (0x20 - param_2) & 0xffffffc0U);
  return uVar2 & (int)uVar2 >> 0x1f;
}


