// FUN_0c228014 @ 0xc228014  (thumb)

undefined4 FUN_0c228014(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  
  if (param_4 != -1) {
    return 0;
  }
  uVar14 = 0xc9;
  uVar11 = FUN_0c223e3c();
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar6 == 6) {
    return 0xffffffff;
  }
  if (iVar6 == 3) {
    if (*(short *)(param_3 + 6) != 0x12) {
      return 0;
    }
  }
  else {
    iVar6 = FUN_0c215e58(param_1,iVar6,(int)uVar11,iVar6,uVar14);
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    if (iVar6 == 0) {
      return 0;
    }
  }
  uVar12 = FUN_0c223e3c(param_1,0x6f,param_3,0xffffffff,0x6f);
  iVar6 = (int)(uVar12 >> 0x20);
  piVar1 = (int *)uVar12;
  if (iVar6 == 6) {
    return 0xffffffff;
  }
  if (iVar6 - 2U < 2) {
    FUN_0c22687c(param_1,0x2cbe2378);
    return 0xffffffff;
  }
  uVar13 = FUN_0c21a550(param_1,iVar6,piVar1,iVar6,0);
  iVar3 = (int)(uVar13 >> 0x20);
  piVar2 = (int *)uVar13;
  iVar4 = iVar3;
  if ((0xfffffff4ffffffff < uVar12) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar6);
    iVar4 = extraout_r1;
  }
  if (iVar3 == 6) {
    return 0xffffffff;
  }
  uVar9 = piVar2[1] & 0x7fffffff;
  if (*(char *)((int)piVar2 + 7) < '\0') {
    if (uVar9 == 0) goto LAB_0c228130;
    uVar8 = 0;
    psVar7 = (short *)((int)piVar2 + 0xe);
    do {
      psVar7 = psVar7 + 1;
      if (*psVar7 == 0x67) goto LAB_0c2280cc;
      uVar8 = uVar8 + 1;
    } while (uVar9 != uVar8);
  }
  else {
    if (uVar9 == 0) {
LAB_0c228130:
      if ((0xfffffff4ffffffff < uVar13) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar3);
      }
      goto LAB_0c228144;
    }
    uVar8 = 0;
    pcVar10 = (char *)((int)piVar2 + 0xf);
    do {
      pcVar10 = pcVar10 + 1;
      if (*pcVar10 == 'g') goto LAB_0c2280cc;
      uVar8 = uVar8 + 1;
    } while (uVar9 != uVar8);
  }
  uVar8 = 0xffffffff;
LAB_0c2280cc:
  if ((0xfffffff4ffffffff < uVar13) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar3);
  }
  if (uVar8 != 0xffffffff) {
    return 0;
  }
LAB_0c228144:
  FUN_0c22687c(param_1,0x2cbe2394);
  return 0xffffffff;
}


