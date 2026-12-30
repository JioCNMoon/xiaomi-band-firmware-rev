// FUN_0c5b2bc8 @ 0xc5b2bc8  (thumb)

void FUN_0c5b2bc8(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = iRam2011ff90;
  if (iRam20120018 < 2) {
    return;
  }
  iVar5 = iRam2011ff90 + 1;
  if (iRam2011ff90 < iRam20120018) {
    if (iRam20120018 <= iVar5) goto LAB_0c5b2bec;
    FUN_0c130d20(4,0x2cbec634,0x2cbe9948,0x2cd3f784,iVar5,iRam2011ff90,iRam2011ff90);
    if (iVar5 < 0) goto LAB_0c5b2cb8;
  }
  else {
    iVar4 = iRam2011ff90 - iRam20120018;
LAB_0c5b2bec:
    iVar5 = iVar5 - iRam20120018;
    FUN_0c130d20(4,0x2cbec634,0x2cbe9948,0x2cd3f784,iVar5,iRam2011ff90,iVar4);
  }
  if (((iVar5 < iRam20120018) && (piVar3 = *(int **)(iVar5 * 4 + 0x2011ff98), piVar3 != (int *)0x0))
     && (*piVar3 != 0)) {
    iVar1 = FUN_0c1306b4();
    if (iVar1 != 0) {
      FUN_0c5b7764(iVar1,1);
      puVar2 = *(undefined4 **)(iVar5 * 4 + 0x2011ff98);
      iRam2011ff90 = iRam2011ff90 + 1;
      if (puVar2[9] - 0x5b < 9) {
        if (iRam2011ff8c != 0) {
          aod_alarm_cb();
          puVar2 = *(undefined4 **)(iVar5 * 4 + 0x2011ff98);
        }
        iRam2011ff8c = FUN_0c1306b4(*puVar2);
        FUN_0c130d20(4,0x2cbec668,0x2cbe9948,0x2cd3f784,iRam2011ff8c);
      }
      FUN_0c9db5e8(0x2cd3f7dc);
      if (((iVar4 != -1) && (iVar4 < iRam20120018)) &&
         ((iVar4 = *(int *)(iVar4 * 4 + 0x2011ff98), iVar4 != 0 &&
          ((*(int *)(iVar4 + 0x24) - 0x5bU < 9 && (iRam2011ff8c != 0)))))) {
        aod_alarm_cb();
        iRam2011ff8c = 0;
      }
    }
    return;
  }
LAB_0c5b2cb8:
  FUN_0c130d20(3,0x2cbec688,0x2cbe9948,0x2cd3f784,iVar5,iRam2011ff90,iRam20120018);
  FUN_0c9db5e8(0x2cd3f7dc);
  return;
}


