// FUN_0c352ffc @ 0xc352ffc  (thumb)

undefined4 FUN_0c352ffc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_40 [8];
  uint uStack_38;
  uint uStack_28;
  int iStack_24;
  
  iVar1 = FUN_0c2ffc74(0x2c5e441e,auStack_40);
  if (iVar1 == 0) {
    uVar3 = uStack_38 * iStack_24 + (int)((ulonglong)uStack_28 * (ulonglong)uStack_38 >> 0x20);
    if (uVar3 == 0 && (0x3ffffff < (uint)((ulonglong)uStack_28 * (ulonglong)uStack_38)) <= uVar3) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


