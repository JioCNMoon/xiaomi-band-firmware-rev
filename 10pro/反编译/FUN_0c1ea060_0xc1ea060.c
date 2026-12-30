// FUN_0c1ea060 @ 0xc1ea060  (thumb)

ulonglong FUN_0c1ea060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  short *psVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int *unaff_r5;
  int *piVar11;
  int unaff_r7;
  uint unaff_r9;
  int *unaff_r10;
  char in_ZR;
  ulonglong uVar12;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_1;
  *(undefined4 *)(unaff_r7 + 0x18) = param_2;
  if (in_ZR != '\0') {
    uVar12 = 0x300000000;
    *(undefined4 *)(unaff_r7 + 8) = param_2;
LAB_0c1ea1ac:
    piVar11 = (int *)uVar12;
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    if (0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) {
      piVar7 = *(int **)(unaff_r7 + 0xc);
      iVar1 = *piVar7;
      *piVar7 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
        *(uint *)(unaff_r7 + 4) = uVar6;
        FUN_0c1b81e0(uVar3,uVar6,piVar7,*(undefined4 *)(unaff_r7 + 0x10));
        uVar6 = *(uint *)(unaff_r7 + 4);
      }
    }
    if ((0xfffffff4 < unaff_r9) && (iVar1 = *unaff_r10, *unaff_r10 = iVar1 + -1, iVar1 + -1 < 1)) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x10);
      *(uint *)(unaff_r7 + 0x10) = uVar6;
      FUN_0c1b81e0(uVar3);
      uVar6 = *(uint *)(unaff_r7 + 0x10);
    }
    iVar1 = uVar6 + 0xc;
    if ((0xfffffff3 < uVar6 && iVar1 != 0) &&
       (iVar10 = *unaff_r5, *unaff_r5 = iVar10 + -1, iVar10 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar1 = extraout_r1;
    }
    if (0xfffffff4 < *(uint *)(unaff_r7 + 8)) {
      piVar7 = *(int **)(unaff_r7 + 0x14);
      iVar10 = *piVar7;
      *piVar7 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar1,piVar7,*(undefined4 *)(unaff_r7 + 0x18))
        ;
        iVar1 = extraout_r1_00;
      }
    }
    if ((0xfffffff4ffffffff < uVar12) &&
       (iVar10 = *piVar11, *piVar11 = iVar10 + -1, iVar10 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar1,piVar11,(int)(uVar12 >> 0x20));
    }
    return 0;
  }
  FUN_0c1c7794();
  iVar1 = FUN_0c1c5b3c();
  if (iVar1 != 0) {
    uVar12 = 0x300000000;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
    goto LAB_0c1ea1ac;
  }
  if (*(int *)(unaff_r7 + 0x24) != *(int *)(unaff_r7 + 0x20) >> 0x1f) {
    FUN_0c67de50();
  }
  iVar1 = FUN_0c1df45c();
  if (iVar1 < 0) {
    uVar12 = 0x300000000;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
    goto LAB_0c1ea1ac;
  }
  uVar12 = FUN_0c1e167c();
  iVar1 = (int)(uVar12 >> 0x20);
  if ((iVar1 == 6) || (puVar2 = (undefined4 *)FUN_0c1d3ac4(), puVar2 == (undefined4 *)0x0)) {
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
    goto LAB_0c1ea1ac;
  }
  *puVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  puVar2[1] = *(undefined4 *)(unaff_r7 + 0x18);
  puVar2[2] = *(undefined4 *)(unaff_r7 + 0xc);
  puVar2[3] = *(undefined4 *)(unaff_r7 + 0x10);
  uVar6 = unaff_r5[1] & 0x7fffffff;
  if (*(char *)((int)unaff_r5 + 7) < '\0') {
    if (uVar6 != 0) {
      uVar8 = 0;
      psVar5 = (short *)((int)unaff_r5 + 0xe);
      do {
        psVar5 = psVar5 + 1;
        uVar8 = uVar8 + 1;
        if (*psVar5 == 0x67) goto LAB_0c1ea124;
      } while (uVar6 != uVar8);
      goto LAB_0c1ea252;
    }
  }
  else if (uVar6 != 0) {
    uVar8 = 0;
    pcVar4 = (char *)((int)unaff_r5 + 0xf);
    do {
      pcVar4 = pcVar4 + 1;
      uVar8 = uVar8 + 1;
      if (*pcVar4 == 'g') goto LAB_0c1ea124;
    } while (uVar6 != uVar8);
LAB_0c1ea252:
    uVar6 = 0;
  }
LAB_0c1ea126:
  puVar2[4] = uVar6;
  uVar8 = unaff_r5[1] & 0x7fffffff;
  uVar6 = uVar8;
  if (*(char *)((int)unaff_r5 + 7) < '\0') {
    if (uVar8 != 0) {
      uVar9 = 0;
      psVar5 = (short *)((int)unaff_r5 + 0xe);
      do {
        psVar5 = psVar5 + 1;
        uVar9 = uVar9 + 1;
        if (*psVar5 == 0x75) goto LAB_0c1ea156;
        uVar6 = 0;
      } while (uVar8 != uVar9);
    }
  }
  else if (uVar8 != 0) {
    uVar9 = 0;
    pcVar4 = (char *)((int)unaff_r5 + 0xf);
    do {
      pcVar4 = pcVar4 + 1;
      uVar9 = uVar9 + 1;
      if (*pcVar4 == 'u') goto LAB_0c1ea156;
      uVar6 = 0;
    } while (uVar8 != uVar9);
  }
LAB_0c1ea15a:
  puVar2[5] = uVar6;
  puVar2[6] = 0;
  if (iVar1 == -1) {
    *(undefined4 **)((int)uVar12 + 0x20) = puVar2;
  }
  if ((0xfffffff4 < unaff_r9) && (iVar1 = *unaff_r10, *unaff_r10 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar1 = *unaff_r5, *unaff_r5 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return uVar12;
LAB_0c1ea124:
  uVar6 = 1;
  goto LAB_0c1ea126;
LAB_0c1ea156:
  uVar6 = 1;
  goto LAB_0c1ea15a;
}


