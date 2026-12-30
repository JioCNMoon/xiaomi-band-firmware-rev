// FUN_0c65f404 @ 0xc65f404  (thumb)

int FUN_0c65f404(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = 0;
  uStack_3a = 0;
  uStack_2c = 0;
  if (cRam201279c5 != '\x01') {
    iVar1 = FUN_0c65ccb8();
    if (iVar1 != 0) {
      return iVar1;
    }
    if (cRam201279c5 == '\0') {
      return 4;
    }
  }
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  iVar1 = FUN_0c65ea34();
  if (iVar1 == 0) {
    iVar3 = 0x2cd4ff50;
    do {
      FUN_0c6560fc(&uStack_38,0,0x10);
      iVar1 = FUN_0c65e7e8(*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 1),&uStack_38,0x10,
                           &uStack_3a,10000);
      iVar3 = iVar3 + 8;
      if (((iVar1 != 0) || (uVar2 = (uint)uStack_3a, uVar2 < 2)) ||
         ((*(char *)((int)&uStack_3a + uVar2) != -0x70 &&
          (*(char *)((int)&uStack_3a + uVar2 + 1) != '\0')))) {
        iVar1 = 3;
        break;
      }
      iVar1 = 0;
    } while (iVar3 != 0x2cd4ff60);
    if ((cRam201279c5 != '\0') && (cRam200e09a6 == '\x01')) {
      FUN_0c65ea34(0);
    }
  }
  return iVar1;
}


