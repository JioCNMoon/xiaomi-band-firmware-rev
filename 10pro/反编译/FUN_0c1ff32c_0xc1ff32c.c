// FUN_0c1ff32c @ 0xc1ff32c  (thumb)

undefined4 FUN_0c1ff32c(undefined4 param_1,undefined4 param_2)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  uint uVar1;
  undefined4 extraout_r1_04;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r4;
  int *piVar5;
  int *piVar6;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r11;
  undefined4 uVar11;
  char in_ZR;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  
  uVar13 = CONCAT44(param_2,param_1);
  do {
    uVar9 = (undefined4)(uVar13 >> 0x20);
    uVar15 = CONCAT44(uVar9,unaff_r4);
    if (in_ZR != '\0') {
      piVar6 = *(int **)(unaff_r7 + 0x28);
      uVar7 = *(uint *)(unaff_r7 + 0x38);
LAB_0c1ff76e:
      uVar4 = *(uint *)(unaff_r7 + 0x1c);
      uVar10 = *(uint *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
LAB_0c1ff4c0:
      uVar8 = (uint)(uVar15 >> 0x20);
      piVar5 = (int *)uVar15;
      iVar3 = *piVar6;
      *piVar6 = iVar3 + -1;
      uVar1 = uVar8;
      if (iVar3 + -1 < 1) {
        uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
        *(uint *)(unaff_r7 + 0x1c) = uVar8;
        FUN_0c1b81e0(uVar9,uVar8,piVar6,0xffffffff);
        uVar1 = *(uint *)(unaff_r7 + 0x1c);
      }
      if (0xfffffff4 < uVar7) {
        piVar6 = *(int **)(unaff_r7 + 0x3c);
        iVar3 = *piVar6;
        *piVar6 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
          *(uint *)(unaff_r7 + 0x1c) = uVar1;
          FUN_0c1b81e0(uVar9,uVar1,piVar6,*(undefined4 *)(unaff_r7 + 0x38));
          uVar1 = *(uint *)(unaff_r7 + 0x1c);
        }
      }
      if (0xfffffff4 < uVar10) {
        piVar6 = *(int **)(unaff_r7 + 0x30);
        iVar3 = *piVar6;
        *piVar6 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
          *(uint *)(unaff_r7 + 0x3c) = uVar1;
          FUN_0c1b81e0(uVar9,uVar1,piVar6,*(undefined4 *)(unaff_r7 + 0x34));
          uVar1 = *(uint *)(unaff_r7 + 0x3c);
        }
      }
      if (0xfffffff4 < uVar4) {
        piVar6 = *(int **)(unaff_r7 + 0x24);
        iVar3 = *piVar6;
        *piVar6 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
          *(uint *)(unaff_r7 + 0x3c) = uVar1;
          FUN_0c1b81e0(uVar9,uVar1,piVar6,*(undefined4 *)(unaff_r7 + 0x20));
          uVar1 = *(uint *)(unaff_r7 + 0x3c);
        }
      }
      if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
        piVar6 = *(int **)(unaff_r7 + 0x40);
        iVar3 = *piVar6;
        *piVar6 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
          *(uint *)(unaff_r7 + 0x3c) = uVar1;
          FUN_0c1b81e0(uVar9,uVar1,piVar6,*(undefined4 *)(unaff_r7 + 0x44));
          uVar1 = *(uint *)(unaff_r7 + 0x3c);
        }
      }
      if ((0xfffffff3 < uVar1 && uVar1 + 0xc != 0) &&
         (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),uVar1 + 0xc,piVar5,uVar8);
      }
      return 0xffffffff;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar9;
    if (0xfffffff4ffffffff < uVar13) {
      *(int *)uVar13 = *(int *)uVar13 + 1;
    }
    FUN_0c1c7bf8();
    if (extraout_r1 == 6) {
LAB_0c1ff78c:
      uVar7 = *(uint *)(unaff_r7 + 0x38);
      piVar6 = *(int **)(unaff_r7 + 0x28);
      goto LAB_0c1ff76e;
    }
    uVar14 = FUN_0c1c7f14();
    iVar3 = (int)((ulonglong)uVar14 >> 0x20);
    *(int *)(unaff_r7 + 0x18) = (int)uVar14;
    if (iVar3 == 6) goto LAB_0c1ff78c;
    if (iVar3 != 3) {
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x2c);
      }
      uVar15 = FUN_0c1d84b4();
      iVar3 = (int)(uVar15 >> 0x20);
      FUN_0c1b8294();
      if (iVar3 == 6) {
        piVar6 = *(int **)(unaff_r7 + 0x28);
        FUN_0c1b8294();
        uVar10 = *(uint *)(unaff_r7 + 0x34);
        uVar7 = *(uint *)(unaff_r7 + 0x38);
        uVar4 = *(uint *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
        goto LAB_0c1ff4c0;
      }
      FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x30),
                   *(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_01,(int)uVar15,iVar3);
      FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x3a);
      FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_02,*(undefined4 *)(unaff_r7 + 0x24),
                   *(undefined4 *)(unaff_r7 + 0x20));
      uVar14 = FUN_0c1ff100();
      iVar3 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x38);
        piVar6 = *(int **)(unaff_r7 + 0x28);
        goto LAB_0c1ff76e;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = 1;
    }
    piVar6 = (int *)uVar15;
    bVar12 = 0xfffffffe < unaff_r9;
    unaff_r9 = unaff_r9 + 1;
    unaff_r11 = unaff_r11 + (uint)bVar12;
    if (unaff_r11 == *(int *)(unaff_r7 + 0xc) && unaff_r9 == *(uint *)(unaff_r7 + 0x10)) {
      uVar11 = *(undefined4 *)(unaff_r7 + 4);
      uVar9 = *(undefined4 *)(unaff_r7 + 8);
      piVar6 = *(int **)(unaff_r7 + 0x28);
      if ((*(int *)(unaff_r7 + 0x14) != 0) &&
         ((*(uint *)(*(int *)(unaff_r6 + 0x18) + 4) & 0x7fffffff) != 0)) {
        FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),10);
        FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_04,uVar9,uVar11);
      }
      FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x7d);
      FUN_0c1e7ba0();
      FUN_0c1b8294();
      if (extraout_r1_03 != 6) {
        FUN_0c1b8294();
        FUN_0c1b8294();
        FUN_0c1b8294();
        FUN_0c1b8294();
        FUN_0c1b8294();
        FUN_0c1b8294();
        return 0;
      }
      uVar4 = *(uint *)(unaff_r7 + 0x1c);
      uVar10 = *(uint *)(unaff_r7 + 0x34);
      uVar7 = *(uint *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
      goto LAB_0c1ff4c0;
    }
    if ((0xfffffff4ffffffff < uVar15) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),iVar3,piVar6,(int)(uVar15 >> 0x20));
    }
    uVar13 = FUN_0c1d6dc8();
    unaff_r4 = (undefined4)uVar13;
    in_ZR = (int)(uVar13 >> 0x20) == 6;
  } while( true );
}


