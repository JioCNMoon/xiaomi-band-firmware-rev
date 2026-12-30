// FUN_0c201fe0 @ 0xc201fe0  (thumb)

undefined8 FUN_0c201fe0(void)

{
  ulonglong uVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint extraout_r1_07;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint unaff_r4;
  int unaff_r5;
  int *piVar7;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar8;
  uint uVar9;
  int unaff_r10;
  undefined4 unaff_r11;
  bool bVar10;
  undefined8 unaff_d9;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 uStack00000010;
  int iStack00000014;
  
  uVar11 = CONCAT44(unaff_r6,unaff_r11);
code_r0x0c201fe0:
  uStack00000010 = 3;
  iStack00000014 = unaff_r7 + 0x50;
  uVar12 = FUN_0c1bf0a8();
  uVar9 = (uint)((ulonglong)uVar12 >> 0x20);
  *(int *)(unaff_r7 + 0x18) = (int)uVar12;
  uVar2 = uVar9;
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x10)) &&
     (iVar6 = *unaff_r8, *unaff_r8 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar9,unaff_r8,*(undefined4 *)(unaff_r7 + 0x10));
    uVar2 = extraout_r1_02;
  }
  do {
    uVar8 = (uint)(uVar11 >> 0x20);
    piVar7 = (int *)uVar11;
    uVar1 = CONCAT44(uVar2,piVar7);
    if (uVar9 == 6) goto LAB_0c201e06;
    switch(*(undefined4 *)(unaff_r7 + 0xa8)) {
    case 0:
    case 8:
      uVar12 = FUN_0c1b9610();
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) break;
      uVar9 = *(uint *)(unaff_r7 + 0x24);
      piVar7 = *(int **)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      goto LAB_0c201b68;
    case 1:
    case 9:
      uVar12 = FUN_0c1b9610();
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) {
        uVar9 = *(uint *)(unaff_r7 + 0x24);
        piVar7 = *(int **)(unaff_r7 + 0x28);
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
        *(undefined4 *)(unaff_r7 + 0x3c) = 1;
        goto LAB_0c201b68;
      }
      break;
    default:
      if (0xfffffff4 < uVar9) {
        piVar4 = *(int **)(unaff_r7 + 0x18);
        iVar6 = *piVar4;
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar2,piVar4,uVar9);
          uVar2 = extraout_r1_00;
        }
      }
      break;
    case 3:
      if (*(int *)(unaff_r7 + 0x20) != unaff_r5) {
        uVar12 = FUN_0c67de50(unaff_r4,unaff_r5);
        *(undefined8 *)(unaff_r7 + 0x10) = uVar12;
      }
      uStack00000010 = 0x4007;
      uVar12 = FUN_0c1c9408();
      goto joined_r0x0c201e68;
    case 4:
    case 0xc:
      uVar12 = FUN_0c1b9610();
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) {
        uVar9 = *(uint *)(unaff_r7 + 4);
        iVar6 = *(int *)(unaff_r7 + 0xc);
        if (0xfffffff4ffffffff < uVar11) {
          *piVar7 = *piVar7 + 1;
        }
        if (*(int *)(unaff_r7 + 0xc) != *(int *)(unaff_r7 + 4) >> 0x1f) {
          uVar12 = FUN_0c67de50(*(int *)(unaff_r7 + 4),*(int *)(unaff_r7 + 0xc));
          *(undefined8 *)(unaff_r7 + 0x18) = uVar12;
        }
        uStack00000010 = 0x4007;
        uVar12 = FUN_0c1c9408();
        uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
        uVar1 = CONCAT44(uVar2,piVar7);
        if ((int)uVar12 < 0) goto LAB_0c201e06;
        *(uint *)(unaff_r7 + 4) = uVar9 + 1;
        *(uint *)(unaff_r7 + 0xc) = iVar6 + (uint)(0xfffffffe < uVar9);
      }
      break;
    case 0xb:
      uStack00000010 = 0x4000;
      uVar12 = FUN_0c1df9b0();
joined_r0x0c201e68:
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar1 = CONCAT44(uVar2,piVar7);
      if ((int)uVar12 < 0) goto LAB_0c201e06;
    }
    if ((0xfffffff4ffffffff < uVar11) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar2,piVar7,uVar8);
      uVar2 = extraout_r1_04;
    }
    bVar10 = 0xfffffffe < unaff_r4;
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + (uint)bVar10;
    bVar10 = unaff_r4 < *(uint *)(unaff_r7 + 0x34);
    iVar6 = *(int *)(unaff_r7 + 0x30);
    *(undefined8 *)(unaff_r7 + 0x40) = unaff_d9;
    if ((int)((unaff_r5 - iVar6) - (uint)bVar10) < 0 ==
        (SBORROW4(unaff_r5,iVar6) != SBORROW4(unaff_r5 - iVar6,(uint)bVar10))) {
      uVar9 = *(uint *)(unaff_r7 + 0x24);
      piVar7 = *(int **)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0xa8) == 0xc) {
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        *(int **)(unaff_r7 + 0x50) = piVar7;
        *(uint *)(unaff_r7 + 0x54) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 4);
        uVar12 = FUN_0c1f4654();
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar6 == 6) {
          uVar2 = *(uint *)(unaff_r7 + 0x38);
          uVar8 = *(uint *)(unaff_r7 + 0x44);
          uVar1 = CONCAT44(6,*(undefined4 *)(unaff_r7 + 0x40));
          goto LAB_0c201e12;
        }
        *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x38);
        FUN_0c1ffe60();
        *(undefined4 *)(unaff_r7 + 0x34) = extraout_r1_05;
        FUN_0c1b8294();
        uVar1 = CONCAT44(extraout_r1_06,*(undefined4 *)(unaff_r7 + 0x40));
        uVar8 = *(uint *)(unaff_r7 + 0x44);
        if (*(int *)(unaff_r7 + 0x34) == 6) {
          uVar2 = *(uint *)(unaff_r7 + 0x38);
          goto LAB_0c201e12;
        }
        FUN_0c1b8294();
        *(int *)(unaff_r7 + 0x38) = iVar6;
        *(int *)(unaff_r7 + 0x3c) = (int)uVar12;
        uVar2 = extraout_r1_07;
      }
LAB_0c201b68:
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x44)) {
        uVar2 = **(uint **)(unaff_r7 + 0x40) - 1;
        **(uint **)(unaff_r7 + 0x40) = uVar2;
        if ((int)uVar2 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10));
          uVar2 = extraout_r1;
        }
      }
      if ((0xfffffff4 < uVar9) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar2,piVar7,uVar9);
      }
      goto LAB_0c201918;
    }
    uVar11 = FUN_0c1d6dc8();
    uVar8 = (uint)(uVar11 >> 0x20);
    *(ulonglong *)(unaff_r7 + 0x40) = uVar11;
    uVar1 = uVar11;
    if (uVar8 == 6) goto LAB_0c201e06;
    *(int *)(unaff_r7 + 0x20) = (int)unaff_r4 >> 0x1f;
    iVar6 = unaff_r5;
    uVar2 = unaff_r4;
    if (unaff_r5 != (int)unaff_r4 >> 0x1f) {
      uVar12 = FUN_0c67de50(unaff_r4,unaff_r5);
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar1 = CONCAT44(uVar2,(int)uVar11);
      unaff_r8 = (int *)uVar12;
      if ((uVar2 & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (uVar2 & 0x7fffffff) < (uint)(unaff_r8 == (int *)0x0)) break;
      iVar6 = -0xc;
      uVar2 = 0;
    }
    *(uint *)(unaff_r7 + 0x58) = uVar2;
    *(int *)(unaff_r7 + 0x5c) = iVar6;
    *(ulonglong *)(unaff_r7 + 0x50) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x24);
    uStack00000010 = 3;
    iStack00000014 = unaff_r7 + 0x50;
    uVar12 = FUN_0c1bf0a8();
    uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
    *(int *)(unaff_r7 + 0x18) = (int)uVar12;
    uVar9 = uVar2;
  } while( true );
  iVar6 = uVar2 + 0x8007fff4;
  *(int *)(unaff_r7 + 0x10) = iVar6;
  if (iVar6 == 6) {
LAB_0c201e06:
    uVar2 = *(uint *)(unaff_r7 + 8);
    uVar9 = *(uint *)(unaff_r7 + 0x24);
    piVar7 = *(int **)(unaff_r7 + 0x28);
LAB_0c201e12:
    uVar3 = (undefined4)(uVar1 >> 0x20);
    piVar4 = (int *)uVar1;
    if (0xfffffff4 < uVar2) {
      piVar5 = *(int **)(unaff_r7 + 0x3c);
      iVar6 = *piVar5;
      *piVar5 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar3,piVar5,*(undefined4 *)(unaff_r7 + 0x38)
                    );
        uVar3 = extraout_r1_03;
      }
    }
    if ((0xfffffff4 < uVar8) && (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar3,piVar4,uVar8);
      uVar3 = extraout_r1_01;
    }
    if ((0xfffffff4 < uVar9) && (iVar6 = *piVar7, *piVar7 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),uVar3,piVar7,uVar9);
    }
    *(undefined4 *)(unaff_r7 + 0x38) = 6;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
LAB_0c201918:
    return CONCAT44(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  }
  *(int **)(unaff_r7 + 0x58) = unaff_r8;
  *(int *)(unaff_r7 + 0x5c) = iVar6;
  *(ulonglong *)(unaff_r7 + 0x50) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x24);
  goto code_r0x0c201fe0;
}


