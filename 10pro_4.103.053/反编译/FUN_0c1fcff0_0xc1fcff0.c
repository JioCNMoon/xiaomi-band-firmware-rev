// FUN_0c1fcff0 @ 0xc1fcff0  (thumb)

int FUN_0c1fcff0(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cbd8268,0x2cd8018c,0x2cc740cc);
  iVar1 = FUN_0c1fcfb0(0x2cbd8240);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd8018c,0x2cc740cc);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c9576e8(iVar1 + 0x10,0x2cbd8248);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd8290,0x2cd8018c,0x2cc740cc);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c957390();
      if (-1 < iVar1) {
        FUN_0ca4ef40(6,0,0x2cbd82d0,0x2cd8018c,0x2cc740cc);
        return iVar1;
      }
      FUN_0ca4ef40(3,0,0x2cbd82ac,0x2cd8018c,0x2cc740cc,iVar1);
    }
  }
  FUN_0ca4ef40(3,0,0x2cbd82f8,0x2cd8018c,0x2cc740cc);
  return iVar1;
}


