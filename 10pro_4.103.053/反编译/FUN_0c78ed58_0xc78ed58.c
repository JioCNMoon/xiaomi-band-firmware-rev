// FUN_0c78ed58 @ 0xc78ed58  (thumb)

int FUN_0c78ed58(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam2010fa58 != 0) {
    FUN_0ca4ef40(6,0,0x2cc95140,0x2cc946f0,0x2cde0adc);
    if (iRam2010fa58 != 0) {
      FUN_0ca57f88();
      iRam2010fa58 = 0;
    }
    iRam2010fa48 = 0;
    uRam2010fa4c = 0;
    uRam2010fa50 = 0;
    iRam2010fa54 = 0;
    uRam2010fa5c = 0;
  }
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = FUN_0c78eca4(&iStack_24);
  iRam2010fa48 = 0;
  if (-1 < iVar2) {
    iRam2010fa48 = iStack_24;
  }
  iVar2 = FUN_0c901054();
  if (*(char *)(iVar2 + 0x120) == '\0') {
    iVar2 = 0;
    iVar3 = iRam2010fa48;
  }
  else {
    iVar3 = iRam2010fa48 + 1;
    iVar2 = iRam2010fa48;
  }
  iRam2010fa48 = iVar3;
  if (iRam2010fa48 == 0) {
    FUN_0ca4ef40(4,0,0x2cc951bc,0x2cc946f0,0x2cde0b1c);
    return 0;
  }
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar3 = FUN_0c78eca4(&iStack_24);
  uRam2010fa4c = 0;
  if (-1 < iVar3) {
    uRam2010fa4c = uStack_20;
  }
  iVar3 = FUN_0c901054();
  if (*(char *)(iVar3 + 0x120) != '\0') {
    uRam2010fa4c = 0;
  }
  iVar3 = iRam2010fa48 << 6;
  iRam2010fa58 = FUN_0ca58054(iVar3);
  if (iRam2010fa58 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc946f0,0x2cde0b1c,iVar3);
    iVar2 = -1;
    goto LAB_0c78ee86;
  }
  iVar3 = FUN_0c901054();
  if (*(char *)(iVar3 + 0x120) == '\0') {
    iVar3 = iRam2010fa48;
    if (iRam2010fa48 < 1) goto LAB_0c78edfa;
LAB_0c78ee26:
    iVar3 = FUN_0c9245f0(iRam2010fa58,iVar3,0);
    iVar4 = FUN_0c901054();
    cVar1 = *(char *)(iVar4 + 0x120);
  }
  else {
    iVar3 = iVar2;
    if (0 < iVar2) goto LAB_0c78ee26;
LAB_0c78edfa:
    iVar3 = FUN_0c901054();
    cVar1 = *(char *)(iVar3 + 0x120);
    iVar3 = 0;
  }
  if (cVar1 == '\0') {
    if (iRam2010fa48 != iVar3) {
      FUN_0ca4ef40(3,0,0x2cc951dc,0x2cc946f0,0x2cde0b1c,iVar3);
      iVar2 = -2;
LAB_0c78ee86:
      FUN_0ca4ef40(6,0,0x2cc95140,0x2cc946f0,0x2cde0adc,iVar3);
      if (iRam2010fa58 != 0) {
        FUN_0ca57f88();
        iRam2010fa58 = 0;
      }
      uRam2010fa5c = 0;
      iRam2010fa48 = 0;
      uRam2010fa4c = 0;
      uRam2010fa50 = 0;
      iRam2010fa54 = 0;
      return iVar2;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_0c78bcf4();
    (*(code *)*puVar5)(iRam2010fa58 + iVar2 * 0x40);
    iVar3 = iRam2010fa48;
  }
  uRam2010fa50 = 0;
  iRam2010fa54 = iVar3;
  return iVar3;
}


