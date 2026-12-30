// FUN_0c9a82c4 @ 0xc9a82c4  (thumb)

void FUN_0c9a82c4(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 8);
  if (uVar2 < 0x18) {
    if (0x13 < uVar2 - 2) {
      if (uVar2 == 1) {
        pcVar1 = (code *)&UNK_0ca68d7d;
      }
      else {
        if (uVar2 != 0) goto LAB_0c9a8342;
        pcVar1 = (code *)&UNK_0ca68e05;
      }
      goto LAB_0c9a8374;
    }
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == iRam2013eb94) goto LAB_0c9a8342;
    if (iVar3 != iRam2013ebbc) goto LAB_0c9a82e8;
  }
  else {
    if (uVar2 == 0x20) goto LAB_0c9a8342;
    iVar3 = *(int *)(param_1 + 4);
    if ((iVar3 != iRam2013eb94) && (iVar3 != iRam2013ebbc)) {
LAB_0c9a82e8:
      if (((((iRam2013ebe4 != iVar3) && (iRam2013ec0c != iVar3)) && (iRam2013ec34 != iVar3)) &&
          ((iVar3 != iRam2013ec5c && (iVar3 != iRam2013ec84)))) &&
         ((iVar3 != iRam2013ecac && ((iVar3 != iRam2013ecd4 && (iRam2013ecfc != iVar3)))))) {
        FUN_0c130d20(3,0x2ccab8e0,0x2ccab8d0,0x2cdbaaf0,uVar2,iVar3);
        return;
      }
    }
    if (uVar2 == 0x26) {
      pcVar1 = (code *)&UNK_0ca68651;
      goto LAB_0c9a8374;
    }
  }
  if (uVar2 == 0x24) {
    pcVar1 = (code *)&UNK_0ca68599;
  }
  else {
    if (uVar2 != 0x25) {
LAB_0c9a8342:
      FUN_0c130d20(3,0x2ccab910,0x2ccab8d0,0x2cdbaaf0);
      return;
    }
    pcVar1 = (code *)&UNK_0ca68561;
  }
LAB_0c9a8374:
  (*pcVar1)(param_1);
  if (*(char *)(param_1 + 8) == '\x18') {
    if (*(int *)(param_1 + 0xc) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


