// FUN_0c51681c @ 0xc51681c  (thumb)

void FUN_0c51681c(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cba1444,0x2cbc3b78,0x2cd2d06c);
  iVar1 = iRam201181c0;
  uRam2011817f = 0;
  FUN_0c130d20(6,0x2cbc3a14,0x2cb8858c,0x2cd2d09c,iRam201181c0);
  if (iVar1 - 0xbU < 10) {
    cRam20118110 = 1;
    return;
  }
  if (4 < iVar1 - 6U) {
    cRam20118110 = (iVar1 - 1U < 5) << 2;
    return;
  }
  cRam20118110 = 2;
  return;
}


