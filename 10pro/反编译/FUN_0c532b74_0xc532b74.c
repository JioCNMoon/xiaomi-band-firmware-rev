// FUN_0c532b74 @ 0xc532b74  (thumb)

void FUN_0c532b74(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbcc00c,0x2cbcb09c,0x2cd2ef80,in_r3);
  FUN_0c981584(0x2201,0,1);
  if (cRam20119808 == '\0') {
    cRam20119808 = '\x01';
    FUN_0c3ff51c(1);
    FUN_0c3ff54c(1);
    if (iRam20119774 != 0) {
      FUN_0c9d5abc();
      FUN_0c9d5af0(iRam20119774,0,1);
      iVar1 = RebootCount();
      if ((iVar1 != 0) && (iVar1 = FUN_0c4033c0(), iVar1 == 0)) {
        FUN_0c130d20(6,0x2cbcc028,0x2cbcb09c,0x2cd2ef80);
        FUN_0c402e2c();
        BoardInit(0);
      }
      iVar1 = FUN_0c9b2f3c();
      if (iVar1 == 2) {
        FUN_0c981584(0x140004,0,1);
      }
      else {
        FUN_0c130d20(6,0x2cbcc048,0x2cbcb09c,0x2cd2f000);
      }
      func_0x0c4c83f0(uRam20119778,&UNK_0c5f30bd,0);
      FUN_0c130d20(6,0x2cbcc080,0x2cbcb09c,0x2cd2ef80);
      return;
    }
  }
  return;
}


