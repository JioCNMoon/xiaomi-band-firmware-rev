// FUN_0c313d84 @ 0xc313d84  (thumb)

int FUN_0c313d84(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_78 [8];
  uint uStack_70;
  int iStack_58;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0c111e9c(param_1,auStack_78);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    return -*piVar2;
  }
  if ((uStack_70 & 0xf000) != 0x8000) {
    FUN_0c130d20(3,0x2cb5bb3c,0x2cd00cac,0xf6,param_1);
    iStack_58 = -0x16;
  }
  return iStack_58;
}


