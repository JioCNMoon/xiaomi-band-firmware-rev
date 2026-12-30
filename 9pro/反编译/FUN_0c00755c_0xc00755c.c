// FUN_0c00755c @ 0xc00755c  (thumb)

void FUN_0c00755c(void)

{
  int iVar1;
  uint uVar2;
  
  if (cRam20082ac5 == '\0') {
    FUN_0c0074f8();
  }
  iVar1 = iRam40003004;
  uVar2 = (uint)(iRam40168058 << 0x1a) >> 0x1b;
  uRam40168054 = uVar2 << 10 | uVar2 << 5 | uVar2 | uVar2 << 0xf;
  uVar2 = FUN_0c00b4a0();
  do {
  } while ((uint)(iVar1 - iRam40003004) < ((uVar2 / 400000) * 100) / 10);
  return;
}


