// FUN_0c2f8504 @ 0xc2f8504  (thumb)

uint FUN_0c2f8504(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (param_2 < 0) {
    uVar1 = param_2 - iVar2;
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  else {
    uVar1 = param_2 + iVar2;
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return uVar1;
}


