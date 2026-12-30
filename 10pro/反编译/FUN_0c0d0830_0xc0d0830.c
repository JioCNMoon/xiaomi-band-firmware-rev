// FUN_0c0d0830 @ 0xc0d0830  (thumb)

undefined4 FUN_0c0d0830(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = iRam200ec280;
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0xad4);
    return 0xffffffff;
  }
  uVar5 = FUN_0c67ddfc(*(undefined4 *)(iRam200ec280 + 0x90));
  FUN_0c36f218(2,0x2ccd366e,0x2ccd369b,*(undefined4 *)(iVar4 + 0x61c),*(undefined4 *)(iVar4 + 0x618)
               ,*(undefined4 *)(iVar4 + 0x61c),param_1,*(undefined1 *)(iVar4 + 0x72),uVar5);
  iVar4 = iRam200ec280;
  cVar1 = *(char *)(iRam200ec280 + 0x68);
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      if (param_1 != 2) {
        return 0;
      }
      *(undefined1 *)(iRam200ec280 + 0x68) = 2;
      *(undefined1 *)(iVar4 + 0x59) = 1;
      return 0;
    }
  }
  else {
    if (cVar1 == '\x01') {
      if (param_1 == 0) {
        FUN_0c0db2a0(0);
        return 0;
      }
      if (param_1 != 1) {
        return 0;
      }
      FUN_0c0db2a0(1);
      uVar3 = 0;
      iVar4 = iRam200ec280;
      goto LAB_0c0d08c0;
    }
    if (cVar1 != '\x02') {
      return 0;
    }
    uVar3 = 0;
    if ((param_1 == 1) || (param_1 == 3)) {
      *(undefined1 *)(iRam200ec280 + 0x59) = 0;
      goto LAB_0c0d08c0;
    }
    if (param_1 != 0) {
      return 0;
    }
    puVar2 = (undefined4 *)(iRam200ec280 + 0x19c);
    *(undefined4 *)(iRam200ec280 + 0x1a0) = *(undefined4 *)(iRam200ec280 + 0x198);
    *(undefined4 *)(iVar4 + 0x1a4) = *puVar2;
    *(undefined4 *)(iVar4 + 0x628) = *(undefined4 *)(iVar4 + 0x484);
    *(undefined4 *)(iVar4 + 0x62c) = *(undefined4 *)(iVar4 + 0x488);
  }
  FUN_0c0db2a0(param_1);
  uVar3 = 1;
  iVar4 = iRam200ec280;
LAB_0c0d08c0:
  *(undefined1 *)(iVar4 + 0x68) = uVar3;
  return 0;
}


