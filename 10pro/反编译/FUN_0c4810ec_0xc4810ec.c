// FUN_0c4810ec @ 0xc4810ec  (thumb)

uint FUN_0c4810ec(void)

{
  int iVar1;
  char acStack_118 [8];
  int aiStack_110 [64];
  
  if ((cRam201115a9 == '\0') || (readjust_scroll(acStack_118,1), acStack_118[0] != '\x02')) {
    func_0x0c4c8980(aiStack_110,0,0xff);
    iVar1 = FUN_0c31adb0(0x2cb87a38,aiStack_110,0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cba563c,0x2cba502c,0x2cd2346c,iVar1);
      return 1;
    }
    iVar1 = FUN_0c12bcd8(aiStack_110);
    FUN_0c130d20(6,0x2cba566c,0x2cba502c,0x2cd2346c,aiStack_110,iVar1);
  }
  else {
    readjust_scroll(aiStack_110,0xc);
    iVar1 = aiStack_110[0];
  }
  if (-1 < iVar1 << 0x14) {
    return (uint)(iVar1 << 0x1b) >> 0x1f;
  }
  return 0;
}


