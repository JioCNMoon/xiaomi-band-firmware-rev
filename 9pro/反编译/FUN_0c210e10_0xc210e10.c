// FUN_0c210e10 @ 0xc210e10  (thumb)

void FUN_0c210e10(void)

{
  int iVar1;
  
  FUN_0c2e8cfc();
  iVar1 = iRam200ba2a0;
  if (iRam200ba2a0 == 0) {
    FUN_0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6992f2);
  }
  else {
    *(undefined4 *)(iRam200ba2a0 + 0x30) = 5;
    *(undefined4 *)(iVar1 + 0x34) = 0;
  }
  return;
}


