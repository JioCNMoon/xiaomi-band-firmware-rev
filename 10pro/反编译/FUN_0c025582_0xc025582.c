// FUN_0c025582 @ 0xc025582  (FUN_0c3a2658)

void FUN_0c025582(void)

{
  undefined4 uVar1;
  char in_ZR;
  
  if ((in_ZR == '\0') || (iRam40160400 << 0x1f < 0)) {
    uRam4016804c = uRam4016804c | 1;
  }
  else {
    Fkh(uRam200b05f0);
    func_0x0c024d8c();
    if (cRam200b25bd == '\0') {
      uRam40168054 = uRam200b25b8;
      func_0x0c024f74(uRam200b25b4);
    }
    func_0x0c0253b4(uRam200b05f0);
    uVar1 = uRam200b05f0;
    func_0x0c024ec8(uRam200b05f0);
    FUN_0c024da4(uVar1,0);
    uRam40160004 = 0x20;
    func_0x0c0251d0();
  }
  uRam401600c4 = 0;
  if (cRam200b25bd == '\0') {
    func_0x0c025110();
    uRam40168040 = uRam40168040 & 0xfffffffb;
  }
  return;
}


