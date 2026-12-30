// FUN_0c64eb58 @ 0xc64eb58  (thumb)

int FUN_0c64eb58(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined1 uStack_54;
  undefined2 uStack_52;
  undefined1 uStack_50;
  undefined2 uStack_4e;
  undefined2 auStack_4c [2];
  undefined1 *puStack_48;
  undefined1 auStack_40 [2];
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined2 uStack_3a;
  undefined1 uStack_38;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [2];
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 *puStack_28;
  undefined1 uStack_24;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined1 *puStack_1c;
  
  if (cRam2012684c == '\0') {
    cRam2012684c = '\x01';
    uVar1 = FUN_0c641480();
    FUN_0c224330(uVar1,0x201269f8,0xc70e6bd);
  }
  uVar1 = FUN_0c64b180();
  iVar2 = FUN_0c2f07a4(uVar1,0x20126a98,0x200df560);
  if (iVar2 == 0) {
    FUN_0c2f0970(uRam20126a98,0x200df750);
    FUN_0c2f0970(uRam20126a98,0x200df588);
    auStack_40[0] = 0xd;
    uStack_32 = 0xd;
    uStack_56 = 2;
    puStack_1c = auStack_40;
    uStack_50 = 0xc;
    uStack_54 = 0xb;
    uStack_36 = 0xb;
    uStack_22 = 7;
    uStack_34 = 0x10;
    auStack_4c[0] = 0x200;
    uStack_4e = 5;
    uStack_3e = 8;
    uStack_3a = 9;
    uStack_20 = 4;
    uStack_3c = 0xe;
    puStack_48 = auStack_30;
    uStack_38 = 0xf;
    auStack_30[0] = 0;
    uStack_2e = 1;
    uStack_2c = 3;
    auStack_58[0] = 0;
    uStack_52 = 3;
    uStack_24 = 1;
    puStack_28 = auStack_58;
    FUN_0c7180f0(0,auStack_4c);
    if (iRam200df8ac < 0) {
      iRam200df8ac = FUN_0c2297ac(0x2ccdb8c8,0);
      if (iRam200df8ac < 0) {
        FUN_0c130d20(3,0x2cbc4780,0x2cb9da58,0x2cd4afac);
      }
      else {
        iRam20126968 = iRam200df8ac;
        uVar1 = FUN_0c641480();
        FUN_0c21c750(uVar1,0x20126968,iRam200df8ac);
        FUN_0c21c8b8(0x20126968,1,0xc70e45d);
      }
    }
    iVar2 = FUN_0c31ae94(0x2cbc8330,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uRam201269f4 = (undefined1)iVar2;
    iRam200df8a8 = FUN_0c31aaac(0x2cbc8330);
    if (-1 < iRam200df8a8) {
      iRam201268dc = iRam200df8a8;
      uVar1 = FUN_0c641480();
      FUN_0c21c750(uVar1,0x201268dc,iRam200df8a8);
      FUN_0c21c8b8(0x201268dc,1,0xc70e4cd);
    }
    return 0;
  }
  FUN_0c130d20(3,0x2cc154d4,0x2cc10980,0x2cd4b100,iVar2);
  return iVar2;
}


