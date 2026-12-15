// FUN_0ca693cc @ 0xca693cc  (thumb)

undefined4 FUN_0ca693cc(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = iRam200b8060;
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccff51c,0x3f,0);
LAB_0ca69498:
    FUN_0ca3dfe4(0x2ccff51c,0x4a,0);
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    FUN_0ca691d8(&uStack_28,iVar2);
    uStack_20 = uStack_28;
    uStack_1c = uStack_24;
    FUN_0ca46568(&uStack_20,&uStack_20,iVar2 + 0x80);
    iVar3 = FUN_0ca46524(&uStack_20);
    if (iVar3 != 0) {
      if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
        if (sVar1 != 1) {
          *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
          return 0;
        }
        goto LAB_0ca694ac;
      }
      goto LAB_0ca69498;
    }
    do {
      iVar3 = FUN_0ca699e8(&uStack_20);
      if (iVar3 != -1) {
        FUN_0ca464c4(&uStack_20,iVar3);
        iVar3 = FUN_0ca69358(iVar2,iVar3);
        if (iVar3 != 0) {
          FUN_0ca69888(iVar2,iVar3 + 4);
          FUN_0ca692dc(iVar3);
        }
      }
      iVar3 = FUN_0ca46524(&uStack_20);
    } while (iVar3 == 0);
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 == 1) {
        FUN_0ca670d4();
      }
      else {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      }
      return 1;
    }
  }
  FUN_0ca3dfe4(0x2ccff51c,0x75,0);
LAB_0ca694ac:
  FUN_0ca670d4();
  return 0;
}


