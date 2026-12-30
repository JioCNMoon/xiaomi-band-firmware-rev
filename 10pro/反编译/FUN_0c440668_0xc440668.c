// FUN_0c440668 @ 0xc440668  (thumb)

void FUN_0c440668(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb96034,0x2cb7416c,0x2cd1eaf8,cRam2010fd9c,cRam2010fd9d);
  puStack_2c = &UNK_0c4c3319;
  uStack_38 = 0x260000;
  uStack_34 = 3;
  puStack_28 = &UNK_0c4c32ed;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  uStack_30 = 0x2cb95b54;
  Waitobj(&uStack_38);
  if (cRam2010fd88 == '\0') {
    if (cRam2010fd9c == '\x01') {
      if (iRam2010fd98 != 0) {
        FUN_0c9884ec(iRam2010fd98,0x2cb94ec4);
      }
      puVar2 = (undefined4 *)FUN_0c1349c4(0x2010fda0);
      if (iRam2010fd90 != 0) {
        func_0x0c4c8d60(iRam2010fd90,0x2cb2a444,puVar2[2],puVar2[1],*puVar2);
      }
      if (iRam2010fd8c != 0) {
        FUN_0c130d20(4,0x2cb9601c,0x2cb7416c,0x2cd1eb20);
        FUN_0c9b2b6c(iRam2010fd8c,0);
        FUN_0c9b2c70(iRam2010fd8c,0xec54);
      }
    }
    if (cRam2010fd9d != '\x01') {
      if (cRam2010fd9d == '\0') {
        iRam2010fce0 = iRam2010fda0 * 1000;
      }
      cRam2010fd9d = '\x01';
      LOG10E(0xd);
      iVar1 = iRam2010fce0;
      FUN_0c130d20(4,0x2cb96070,0x2cb7416c,0x2cd1eae4,iRam2010fce0);
      FUN_0c141fe0(1,0x2010fce8);
      FUN_0c21bd0c(uRam20125700);
      FUN_0c223b84(0x2010fd00,&UNK_0c5009ed,iVar1,0,0);
      *(int *)(iRam2010fcf8 + 0xc) = iVar1;
      func_0x0c4c82c0();
    }
  }
  else {
    FUN_0c130d20(4,0x2cb96058,0x2cb7416c,0x2cd1eaf8);
    if (iRam2010fd8c != 0) {
      FUN_0c130d20(4,0x2cb9601c,0x2cb7416c,0x2cd1eb20);
      FUN_0c9b2b6c(iRam2010fd8c,0);
      FUN_0c9b2c70(iRam2010fd8c,0xec54);
      return;
    }
  }
  return;
}


