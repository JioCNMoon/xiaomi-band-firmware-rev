//  @ 0xc4ca1c8  (thumb)

byte FUN_0c4ca1c8(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  if (cRam200a1758 != '\0') {
    uVar2 = func_0x0c434888(0x2c7b118c);
    iVar3 = func_0x0c066608(param_1,0x2c7b118c,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a1758;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a1759 != '\0') {
    uVar2 = func_0x0c434888(0x2c7b12dc);
    iVar3 = func_0x0c066608(param_1,0x2c7b12dc,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a1759;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a175a != '\0') {
    uVar2 = func_0x0c434888(0x2c7b12e0);
    iVar3 = func_0x0c066608(param_1,0x2c7b12e0,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a175a;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a175b != '\0') {
    uVar2 = func_0x0c434888(0x2c7b12e8);
    iVar3 = func_0x0c066608(param_1,0x2c7b12e8,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a175b;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a175c != '\0') {
    uVar2 = func_0x0c434888(0x2c7b12f0);
    iVar3 = func_0x0c066608(param_1,0x2c7b12f0,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a175c;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a175d != '\0') {
    uVar2 = func_0x0c434888(0x2c7affb0);
    iVar3 = func_0x0c066608(param_1,0x2c7affb0,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a175d;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a175e != '\0') {
    uVar2 = func_0x0c434888(0x2c7b12f8);
    iVar3 = func_0x0c066608(param_1,0x2c7b12f8,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a175e;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a175f != '\0') {
    uVar2 = func_0x0c434888(0x2c7b1300);
    iVar3 = func_0x0c066608(param_1,0x2c7b1300,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a175f;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a1760 != '\0') {
    uVar2 = func_0x0c434888(0x2c7b1308);
    iVar3 = func_0x0c066608(param_1,0x2c7b1308,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a1760;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a1761 != '\0') {
    uVar2 = func_0x0c434888(0x2c7b1310);
    iVar3 = func_0x0c066608(param_1,0x2c7b1310,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a1761;
      goto LAB_0c4ca25a;
    }
  }
  if (cRam200a1762 != '\0') {
    uVar2 = func_0x0c434888(0x2c7b1318);
    iVar3 = func_0x0c066608(param_1,0x2c7b1318,uVar2);
    if (iVar3 == 0) {
      pbVar4 = (byte *)0x200a1762;
LAB_0c4ca25a:
      bVar1 = *pbVar4;
      if (*pbVar4 < (bRam200a1744 & 7)) {
        bVar1 = bRam200a1744 & 7;
      }
      return bVar1;
    }
  }
  bVar1 = 0;
  if ((bRam200a1744 & 7) != 0) {
    bVar1 = bRam200a1744 & 7;
  }
  return bVar1;
}


