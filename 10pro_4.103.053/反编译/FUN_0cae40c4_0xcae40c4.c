// FUN_0cae40c4 @ 0xcae40c4  (thumb)

undefined4 FUN_0cae40c4(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = iRam2013ea58;
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0xb49);
    return 0xffffffff;
  }
  uVar5 = FUN_0ca9d35c(*(undefined4 *)(iRam2013ea58 + 0x90));
  FUN_0c561638(2,0x2ce1a379,0x2ce1a384,*(undefined4 *)(iVar4 + 0x664),*(undefined4 *)(iVar4 + 0x660)
               ,*(undefined4 *)(iVar4 + 0x664),param_1,*(undefined2 *)(iVar4 + 0x72),uVar5);
  iVar4 = iRam2013ea58;
  cVar1 = *(char *)(iRam2013ea58 + 0x68);
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      if (param_1 != 2) {
        return 0;
      }
      *(undefined1 *)(iRam2013ea58 + 0x68) = 2;
      *(undefined1 *)(iVar4 + 0x59) = 1;
      return 0;
    }
  }
  else {
    if (cVar1 == '\x01') {
      if (param_1 == 0) {
        FUN_0cae3e90(0);
        return 0;
      }
      if (param_1 != 1) {
        return 0;
      }
      FUN_0cae3e90(1);
      uVar3 = 0;
      iVar4 = iRam2013ea58;
      goto LAB_0cae4154;
    }
    if (cVar1 != '\x02') {
      return 0;
    }
    uVar3 = 0;
    if ((param_1 == 1) || (param_1 == 3)) {
      *(undefined1 *)(iRam2013ea58 + 0x59) = 0;
      goto LAB_0cae4154;
    }
    if (param_1 != 0) {
      return 0;
    }
    puVar2 = (undefined4 *)(iRam2013ea58 + 0x19c);
    *(undefined4 *)(iRam2013ea58 + 0x1a8) = *(undefined4 *)(iRam2013ea58 + 0x198);
    *(undefined4 *)(iVar4 + 0x1ac) = *puVar2;
    *(undefined4 *)(iVar4 + 0x670) = *(undefined4 *)(iVar4 + 0x4ac);
    *(undefined4 *)(iVar4 + 0x674) = *(undefined4 *)(iVar4 + 0x4b0);
  }
  FUN_0cae3e90(param_1);
  uVar3 = 1;
  iVar4 = iRam2013ea58;
LAB_0cae4154:
  *(undefined1 *)(iVar4 + 0x68) = uVar3;
  return 0;
}


