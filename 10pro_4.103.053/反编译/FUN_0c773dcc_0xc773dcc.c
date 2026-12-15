// FUN_0c773dcc @ 0xc773dcc  (thumb)

void FUN_0c773dcc(void)

{
  int iVar1;
  undefined1 auStack_4b0 [4];
  int iStack_4ac;
  undefined1 uStack_4a8;
  
  iVar1 = iRam200e3588;
  if (cRam200e3584 != '\x05') {
    if (iRam200e3588 == 0) {
      FUN_0ca4ef40(4,0,0x2cc8ded0,0x2cc8dec8,0x2cddcc30);
    }
    else {
      func_0x0c596e18(auStack_4b0,0,0x4a0);
      uStack_4a8 = 6;
      iStack_4ac = iVar1;
      FUN_0c8f8d24(auStack_4b0);
      iRam200e3588 = 0;
    }
  }
  if (cRam200e357d != '\0') {
    FUN_0c280a18(0x200e35a8);
    cRam200e357d = '\0';
  }
  uRam200e3598 = 0;
  uRam200e359c = 0;
  uRam200e358c = 0;
  return;
}


