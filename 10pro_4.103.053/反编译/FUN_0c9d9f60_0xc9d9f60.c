// FUN_0c9d9f60 @ 0xc9d9f60  (thumb)

undefined4 FUN_0c9d9f60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    uRam40300000 = uRam40300000 & 0xfffffdbf;
    uRam40300004 = uRam40300004 | 0x10;
    uRam403000e4 = uRam403000e4 & 0xffffff7f;
    FUN_0c9d8a94();
    uVar1 = iRam403000ec;
    iRam403000ec = param_2;
    FUN_0c9d8a94();
    uRam403000e4 = uRam403000e4 | 0x80;
    FUN_0c9d8a94();
    FUN_0c9caee0(1);
    uRam403000e4 = uRam403000e4 & 0xfffffffe;
    FUN_0c9caee0(1);
    uRam403000e4 = uRam403000e4 & 0xffffff7f;
    FUN_0c9d8a94();
    iRam403000ec = uVar1;
    FUN_0c9d8a94();
    uRam403000e4 = uRam403000e4 | 0x80;
    FUN_0c9d8a94();
    uRam403000bc = uRam403000bc & 0xfffffffd;
    uRam403000e4 = uRam403000e4 & 0xfffffffa;
    FUN_0c9d8f38(0);
    uRam40300004 = uRam40300004 | 0x10;
    FUN_0c9d8a94();
    uRam40300004 = uRam40300004 & 0xffffffef;
    FUN_0c9d9f04();
    FUN_0c9d9f24();
    FUN_0c9d9f4c();
  }
  else {
    uRam40300000 = uRam40300000 & 0xfffffec1;
    uVar3 = 0;
    do {
      uVar2 = 1 << (uVar3 & 0xff);
      if ((uVar2 & uRam201273cc) != 0) {
        uVar2 = uRam40300080 & ~(2 << (uVar3 & 0xff));
        uRam40300080 = uVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    uVar3 = uRam201273cc << 0x1a;
    bVar4 = (int)uVar3 < 0;
    if (bVar4) {
      uVar2 = 0x40300000;
      uVar3 = uRam40300098 & 0xfffffffe;
    }
    if (bVar4) {
      *(uint *)(uVar2 + 0x98) = uVar3;
    }
    if ((uRam201273c8 & 0xff00) != 0) {
      uRam403000c4 = uRam403000c4 & 0xfffffffe;
    }
    uRam403000e4 = uRam403000e4 & 0xfffffff7;
    uRam403000e8 = uRam403000e8 & 0xfffeffff;
    FUN_0c9d94a4(param_2);
    uRam40300004 = uRam40300004 | 0xf;
    FUN_0c9d8a94();
    uRam40300004 = uRam40300004 & 0xfffffff0;
    FUN_0c9d9f14();
    FUN_0c9d9f38();
  }
  return 0;
}


