// FUN_0c405a2c @ 0xc405a2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c405a2c(void)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_r4;
  char in_NG;
  
  if (in_NG == '\0') {
    if (cRam2010d898 == '\a') {
      FUN_0c130d20(3,0x2cb89824,_FUN_0c406094,0x2cd1a15c);
    }
    else {
      iVar1 = FUN_0c52b034(0x10);
      if (iVar1 == 0) {
        uVar2 = FUN_0c31b948(*unaff_r4 + '\t');
        return uVar2;
      }
      FUN_0c130d20(3,0x2cb89840,0x2cb891ac,0x2cd1a15c);
      iVar1 = FUN_0c52afac();
      if (iVar1 == 0) {
        FUN_0c52b1e0();
        uRam2010d4d8 = FUN_0c52b078();
        FUN_0c52b2f4();
      }
      else {
        FUN_0c130d20(3,0x2cb89434,0x2cb893c8,0x2cd1a15c);
        FUN_0c52af98(0);
        iVar1 = FUN_0c21bd2c(0x2010d4e0);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb8985c,_FUN_0c406094,0x2cd1a15c);
          FUN_0c2239dc(0x2010d4e0);
        }
        iVar1 = FUN_0c21bd2c(0x2010d4e0);
        if (iVar1 == 0) {
          cRam2010d898 = '\a';
          FUN_0c130d20(3,0x2cb89880,0x2cb893c8,0x2cd1a15c);
          uRam2010d4d8 = FUN_0c52b078();
          FUN_0c52b2f4();
          uVar2 = FUN_0c52b064();
          FUN_0c130d20(3,0x2cb898a8,0x2cb893c8,0x2cd1a15c);
          FUN_0c223b84(0x2010d4e0,&UNK_0c4c5529,uVar2,0);
        }
        else {
          FUN_0c130d20(3,0x2cb898c8,_FUN_0c406094,0x2cd1a15c);
          FUN_0c223d1c(0x2010d4e0);
        }
      }
    }
  }
  else {
    FUN_0c4072b0();
  }
  return 0;
}


