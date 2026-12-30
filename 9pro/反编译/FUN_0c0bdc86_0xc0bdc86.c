// FUN_0c0bdc86 @ 0xc0bdc86  (thumb)

uint FUN_0c0bdc86(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (param_2 < 0) {
    uVar2 = -(iVar1 + (0x10 - param_2) & 0xffffffe0U);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  else {
    uVar2 = iVar1 + param_2 + 0x10;
    uVar2 = uVar2 & 0xffffffe0 & ~((int)uVar2 >> 0x1f);
  }
  return uVar2;
}


