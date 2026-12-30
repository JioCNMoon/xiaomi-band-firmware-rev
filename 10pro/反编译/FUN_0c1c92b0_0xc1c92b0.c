// FUN_0c1c92b0 @ 0xc1c92b0  (thumb)

undefined4 FUN_0c1c92b0(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint unaff_r10;
  int *unaff_r11;
  int in_r12;
  
  do {
    iVar6 = param_2[3];
    param_2 = *(int **)(param_1 + iVar6 * 4);
    if (unaff_r5 == param_2) {
      unaff_r8 = param_3;
      if (iVar6 < 0xd4) goto LAB_0c1c9374;
      piVar3 = *(int **)(*(int *)(in_r12 + 0x38) + iVar6 * 4);
      *piVar3 = *piVar3 + 1;
      iVar5 = *unaff_r5;
      *unaff_r5 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        uVar1 = FUN_0c1c86a8();
        if (unaff_r10 < 0xfffffff5) goto LAB_0c1c9306;
        goto LAB_0c1c9226;
      }
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
      goto LAB_0c1c91f8;
    }
  } while (iVar6 != 0);
  while( true ) {
    iVar4 = 0;
    iVar5 = FUN_0c124180(0x2cb3a3ec,0xb02);
    iVar6 = *(int *)(iVar4 + 0xc);
    if ((*(byte *)(iVar4 + 0xb) & 0xc0) == 0xc0) break;
    iVar6 = *(int *)(*(int *)(iVar5 + 0x34) +
                    (*(int *)(iVar5 + 0x24) - 1U & *(uint *)(iVar4 + 8) & 0x3fffffff) * 4);
    iVar2 = *(int *)(*(int *)(iVar5 + 0x38) + iVar6 * 4);
    while( true ) {
      if (iVar2 == iVar4) goto LAB_0c1c91ea;
      if (iVar6 == 0) break;
      iVar6 = *(int *)(iVar2 + 0xc);
      iVar2 = *(int *)(*(int *)(iVar5 + 0x38) + iVar6 * 4);
    }
  }
LAB_0c1c91ea:
  if (0xfffffff4 < *unaff_r7) {
LAB_0c1c9374:
    iVar5 = *unaff_r8;
    *unaff_r8 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
  }
  if (iVar6 == 0) {
    if ((0xfffffff4 < unaff_r10) && (iVar6 = *unaff_r11, *unaff_r11 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
    uVar1 = 0xffffffff;
  }
  else {
LAB_0c1c91f8:
    uVar1 = FUN_0c1c86a8();
    if (0xfffffff4 < unaff_r10) {
LAB_0c1c9226:
      iVar5 = *unaff_r11;
      *unaff_r11 = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
      }
    }
    if (0xd3 < iVar6) {
LAB_0c1c9306:
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar6 * 4);
      iVar6 = *piVar3 + -1;
      *piVar3 = iVar6;
      if (iVar6 < 1) {
        FUN_0c1b3ab0();
      }
    }
  }
  return uVar1;
}


