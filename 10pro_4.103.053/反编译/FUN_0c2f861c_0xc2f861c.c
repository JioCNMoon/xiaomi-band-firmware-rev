// FUN_0c2f861c @ 0xc2f861c  (thumb)

uint FUN_0c2f861c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (-1 < param_2) {
    uVar2 = iVar1 + param_2 + 0x10;
    return uVar2 & 0xffffffe0 & ~((int)uVar2 >> 0x1f);
  }
  uVar2 = -(iVar1 + (0x10 - param_2) & 0xffffffe0U);
  return uVar2 & (int)uVar2 >> 0x1f;
}


