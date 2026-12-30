// FUN_0c674a14 @ 0xc674a14  (thumb)

undefined4 FUN_0c674a14(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_830;
  undefined4 uStack_82c;
  undefined1 auStack_828 [2052];
  
  iStack_830 = 0;
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(7,0x2cc199e4);
    return 0;
  }
  iVar1 = FUN_0c130b48(param_1,0x2ccabe9c,7);
  if (iVar1 == 0) {
    iVar1 = aKz(0x2cc19c80,0x2cb64d10);
  }
  else {
    iVar1 = FUN_0c130b48(param_1,0x2cc8f5e8,6);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cc19cc4);
      return 3;
    }
    iVar1 = aKz(0x2cc19ca4,0x2cb64d10);
  }
  if (iVar1 == 0) {
    FUN_0c130d20(7,0x2cc19cd8);
    return 0;
  }
  FUN_0c12b198(iVar1,0,2);
  uVar2 = location(iVar1);
  uVar2 = uVar2 & 0xffff;
  FUN_0c12ba30(iVar1);
  iVar3 = FUN_0c6560d4(uVar2);
  uVar4 = FUN_0c12afd0(iVar3,uVar2,1,iVar1);
  FUN_0c130d20(7,0x2cc19ce4,uVar2,uVar4);
  do {
    uVar4 = 0;
    uStack_82c = 0;
    iVar1 = FUN_0c65f598(3,uVar2,&iStack_830,iStack_830 + iVar3,uVar2 - iStack_830,0x800,&uStack_82c
                         ,auStack_828,0x14,0x2cd50dfc);
    FUN_0c130d20(7,0x2cc1991c,uStack_82c,iVar1);
    if (iVar1 == 0) {
      FUN_0c130d20(7,0x2cc1996c,0x2cbefd34,0);
      uVar4 = 1;
      break;
    }
    FUN_0c130d20(7,0x2cc1996c,0x2cc19988,iVar1);
  } while (iVar1 == 0xe0);
  if (iVar3 != 0) {
    FUN_0c6560e0(iVar3);
  }
  return uVar4;
}


