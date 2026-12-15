// FUN_0c1d107c @ 0xc1d107c  (thumb)

void FUN_0c1d107c(void)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (cRam200fdea8 != '\0') {
    return;
  }
  FUN_0c9f3454(0x200ce9e8);
  cRam200fdea8 = 1;
  uStack_4 = 0x2cd778b0;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cbc7660,apuStack_24);
  }
  return;
}


