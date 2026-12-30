// FUN_0c025168 @ 0xc025168  (FUN_0c3a2658)

void FUN_0c025168(void)

{
  int iVar1;
  uint uVar2;
  
  if (cRam200b25bc == '\0') {
    FUN_0c024f0c();
  }
  iVar1 = iRam40003004;
  iRam40168054 = ((uint)(iRam40168058 << 0x1a) >> 0x1b) * 0x8421;
  uVar2 = func_0x0c029190();
  do {
  } while ((uint)(iVar1 - iRam40003004) < ((uVar2 / 400000) * 100) / 10);
  return;
}


