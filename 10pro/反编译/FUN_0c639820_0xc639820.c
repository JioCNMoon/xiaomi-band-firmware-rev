// FUN_0c639820 @ 0xc639820  (thumb)

int FUN_0c639820(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_10c [4];
  uint auStack_108 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  byte bStack_bf;
  undefined1 auStack_a8 [132];
  
  iVar1 = FUN_0c313318(param_1,0x2ccbbda8);
  if (iVar1 == 0) {
    iVar1 = 0x2cb5b6a0;
  }
  iVar2 = FUN_0c313318(param_1,0x2cca7fb0);
  if (iVar2 == 0) {
    iVar2 = 0x2cb42b3c;
  }
  func_0x0c4c8980(auStack_108,0,0x60);
  FUN_0c130ab8(auStack_108,iVar1,0x20);
  uStack_e8 = FUN_0c313360(param_1,0x2cc0d55c,0);
  uStack_e4 = FUN_0c313360(param_1,0x2cc0d568,0);
  uStack_c4 = FUN_0c313360(param_1,0x2cc0d570,0);
  uStack_c0 = FUN_0c313360(param_1,0x2cb5ec48,0);
  iVar1 = FUN_0c313318(param_1,0x2cb5dda8);
  if (iVar1 != 0) {
    FUN_0c130ab8(auStack_a8,iVar1,0x40);
    iVar1 = FUN_0c13098c(auStack_a8,0x2cc2b850,auStack_10c);
    while (iVar1 != 0) {
      while( true ) {
        iVar1 = FUN_0c12bcd8();
        if (iVar1 - 0x3c0U < 2) break;
        iVar1 = FUN_0c13098c(0,0x2cc2b850,auStack_10c);
        if (iVar1 == 0) goto LAB_0c6398e8;
      }
      bStack_bf = bStack_bf | (byte)(1 << (iVar1 - 0x3c0U & 0xff));
      iVar1 = FUN_0c13098c(0,0x2cc2b850,auStack_10c);
    }
  }
LAB_0c6398e8:
  iVar1 = FUN_0c313318(param_1,0x2cb5dde0);
  if (iVar1 == 0) {
LAB_0c63999e:
    iVar1 = FUN_0c314480(0x10,auStack_108,0x60,0,iVar2);
    if (iVar1 < 0) {
      FUN_0c12ab30(0x2cc0d57c);
      return iVar1;
    }
    return 0;
  }
  FUN_0c130ab8(auStack_a8,iVar1,0x80);
  iVar1 = FUN_0c13098c(auStack_a8,0x2cc2b850,auStack_10c);
joined_r0x0c639912:
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_0c12bcd8();
      if (iVar1 / 100 - 0x3c0U < 2) {
        uVar3 = iVar1 % 100;
        iVar1 = iVar1 / 100 + -0x3b6;
        if ((int)uVar3 < 0x40) goto code_r0x0c639960;
      }
      iVar1 = FUN_0c13098c(0,0x2cc2b850,auStack_10c);
      if (iVar1 == 0) break;
    } while( true );
  }
  goto LAB_0c63999e;
code_r0x0c639960:
  uVar4 = auStack_108[iVar1 * 2 + 1];
  auStack_108[iVar1 * 2] = auStack_108[iVar1 * 2] | 1 << (uVar3 & 0xff);
  auStack_108[iVar1 * 2 + 1] = uVar4 | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
  iVar1 = FUN_0c13098c(0,0x2cc2b850,auStack_10c);
  goto joined_r0x0c639912;
}


