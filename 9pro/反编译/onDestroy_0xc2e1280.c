// onDestroy @ 0xc2e1280  (thumb)

void onDestroy(void)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 in_r3;
  
  iVar1 = iRam200d0b40;
  uRam200d0b44 = uRam200d0b44 + 1;
  if (cRam200d0b3c == '\0') {
    if (uRam200d0b44 < 10) goto LAB_0c2e12ba;
    bVar3 = *(byte *)(iRam200d0b40 + 0x14) | 1;
    *(byte *)(iRam200d0b40 + 0x14) = bVar3;
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    bVar3 = *(byte *)(iRam200d0b40 + 0x14) | 1;
    *(byte *)(iRam200d0b40 + 0x14) = bVar3;
  }
  FUN_0c2dd6f0(10,uVar2,iVar1,bVar3,in_r3);
  FUN_0c2dd6ca(8);
  func_0x0c06b0e8(6,0x2c6e6232,0x2c6e6851,0x2c6e8839);
LAB_0c2e12ba:
  if ((cRam200d0b3a != '\0') && (cRam200d0b3b != '\0')) {
    cRam200d0b3c = '\x01';
  }
  return;
}


