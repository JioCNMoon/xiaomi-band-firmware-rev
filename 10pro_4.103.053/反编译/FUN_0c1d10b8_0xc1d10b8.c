// FUN_0c1d10b8 @ 0xc1d10b8  (thumb)

void FUN_0c1d10b8(void)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (cRam200fdea8 == '\0') {
    return;
  }
  FUN_0c9f2ce4(0x200ce9e8);
  cRam200fdea8 = 0;
  uStack_4 = 0x2cd778a0;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cbc768c,apuStack_24);
  }
  return;
}


