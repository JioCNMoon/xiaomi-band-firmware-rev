// FUN_0c59bd5c @ 0xc59bd5c  (thumb)

undefined4 FUN_0c59bd5c(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined1 uStack_82;
  
  iVar1 = FUN_0c9a12d0(uRam2011f114);
  switch(iRam2011f11c - iVar1) {
  default:
    return 0;
  case -2:
  case 1:
    iVar4 = iRam2011f118 + -1;
    break;
  case -1:
  case 2:
    iVar4 = iRam2011f118 + 1;
  }
  iRam2011f118 = iVar4;
  func_0x0c4c8980(&uStack_a0,0,0x80);
  uStack_a0 = uRam2cbe4928;
  uStack_9c = uRam2cbe492c;
  uStack_98 = uRam2cbe4930;
  uStack_94 = uRam2cbe4934;
  uStack_90 = uRam2cbe4938;
  uStack_8c = uRam2cbe493c;
  uStack_88 = uRam2cbe4940;
  uStack_84 = (undefined2)uRam2cbe4944;
  uStack_82 = (undefined1)((uint)uRam2cbe4944 >> 0x10);
  iVar2 = FUN_0c124528(&uStack_a0);
  if (iVar2 != 0) {
    pcVar3 = (char *)FUN_0c124590();
    if (pcVar3 != (char *)0x0) {
      iVar5 = 0;
      do {
        if (*pcVar3 == '\b') {
          iVar5 = iVar5 + 1;
        }
        pcVar3 = (char *)FUN_0c124590(iVar2);
      } while (pcVar3 != (char *)0x0);
      FUN_0c124564(iVar2);
      if (iVar5 <= iVar4) {
        iRam2011f118 = 0;
        iRam2011f11c = iVar1;
        return 1;
      }
      if (iVar4 < 0) {
        iRam2011f118 = iVar5 + -1;
        iRam2011f11c = iVar1;
        return 1;
      }
      iRam2011f118 = iVar4;
      iRam2011f11c = iVar1;
      return 1;
    }
    FUN_0c124564(iVar2);
  }
  if (-1 < iVar4) {
    iRam2011f118 = 0;
    iRam2011f11c = iVar1;
    return 1;
  }
  iRam2011f118 = 0xffffffff;
  iRam2011f11c = iVar1;
  return 1;
}


