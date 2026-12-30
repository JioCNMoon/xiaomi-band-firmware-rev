// FUN_0c355134 @ 0xc355134  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c355134(void)

{
  uint extraout_r1;
  int iVar1;
  undefined8 uVar2;
  
  FUN_0c064b8a(0x2c70a019,0x89,0);
  uVar2 = CONCAT44(extraout_r1,0xc3551ac);
  iVar1 = 0x697bfd47;
  if (0x697bfd47U - _FUN_0c3551b4 < extraout_r1) {
    uVar2 = FUN_0c355134();
  }
  iVar1 = iVar1 - (int)((ulonglong)uVar2 >> 0x20);
  *(int *)((int)uVar2 + 0xc) = iVar1;
  return iVar1;
}


