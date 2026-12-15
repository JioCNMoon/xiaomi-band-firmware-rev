// FUN_0c5433a8 @ 0xc5433a8  (thumb)

int FUN_0c5433a8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_78 [8];
  uint uStack_70;
  int iStack_58;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0ca29b30(param_1,auStack_78);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  if ((uStack_70 & 0xf000) != 0x8000) {
    FUN_0ca4ef40(3,0,0x2cc2b1d4,0x2cdbb678,0x105,param_1);
    iStack_58 = -0x16;
  }
  return iStack_58;
}


