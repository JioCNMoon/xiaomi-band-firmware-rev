// FUN_0c16da18 @ 0xc16da18  (thumb)

undefined4 FUN_0c16da18(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    uRam40300000 = uRam40300000 & 0xfffffdbf;
    uRam40300004 = uRam40300004 | 0x10;
    uRam403000e4 = uRam403000e4 & 0xffffff7f;
    FUN_0c16c5e0();
    uVar1 = iRam403000ec;
    iRam403000ec = param_2;
    FUN_0c16c5e0();
    uRam403000e4 = uRam403000e4 | 0x80;
    FUN_0c16c5e0();
    longitude(1);
    uRam403000e4 = uRam403000e4 & 0xfffffffe;
    longitude(1);
    uRam403000e4 = uRam403000e4 & 0xffffff7f;
    FUN_0c16c5e0();
    iRam403000ec = uVar1;
    FUN_0c16c5e0();
    uRam403000e4 = uRam403000e4 | 0x80;
    FUN_0c16c5e0();
    uRam403000bc = uRam403000bc & 0xfffffffd;
    uRam403000e4 = uRam403000e4 & 0xfffffffa;
    FUN_0c16ca80(0);
    uRam40300004 = uRam40300004 | 0x10;
    FUN_0c16c5e0();
    uRam40300004 = uRam40300004 & 0xffffffef;
    FUN_0c16d9bc();
    FUN_0c16d9dc();
    FUN_0c16da04();
  }
  else {
    uRam40300000 = uRam40300000 & 0xfffffec1;
    uVar3 = 0;
    do {
      uVar2 = 1 << (uVar3 & 0xff);
      if ((uVar2 & uRam200fe464) != 0) {
        uVar2 = uRam40300080 & ~(2 << (uVar3 & 0xff));
        uRam40300080 = uVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    uVar3 = uRam200fe464 << 0x1a;
    bVar4 = (int)uVar3 < 0;
    if (bVar4) {
      uVar2 = 0x40300000;
      uVar3 = uRam40300098 & 0xfffffffe;
    }
    if (bVar4) {
      *(uint *)(uVar2 + 0x98) = uVar3;
    }
    if ((uRam200fe460 & 0xff00) != 0) {
      uRam403000c4 = uRam403000c4 & 0xfffffffe;
    }
    uRam403000e4 = uRam403000e4 & 0xfffffff7;
    uRam403000e8 = uRam403000e8 & 0xfffeffff;
    FUN_0c16cfe8(param_2);
    uRam40300004 = uRam40300004 | 0xf;
    FUN_0c16c5e0();
    uRam40300004 = uRam40300004 & 0xfffffff0;
    FUN_0c16d9cc();
    FUN_0c16d9f0();
  }
  return 0;
}


