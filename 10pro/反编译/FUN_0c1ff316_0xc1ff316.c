// FUN_0c1ff316 @ 0xc1ff316  (thumb)

undefined4 FUN_0c1ff316(undefined4 param_1,int param_2)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  uint uVar1;
  undefined4 extraout_r1_04;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  int *piVar4;
  undefined4 unaff_r5;
  int *piVar5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r11;
  undefined4 uVar10;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  uVar12 = CONCAT44(unaff_r5,unaff_r4);
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),param_2,(int)uVar12,(int)(uVar12 >> 0x20));
    }
    do {
      uVar12 = FUN_0c1d6dc8();
      iVar2 = (int)(uVar12 >> 0x20);
      if (iVar2 == 6) {
        piVar5 = *(int **)(unaff_r7 + 0x28);
        uVar6 = *(uint *)(unaff_r7 + 0x38);
LAB_0c1ff76e:
        uVar3 = *(uint *)(unaff_r7 + 0x1c);
        uVar9 = *(uint *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
LAB_0c1ff4c0:
        uVar7 = (uint)(uVar12 >> 0x20);
        piVar4 = (int *)uVar12;
        iVar2 = *piVar5;
        *piVar5 = iVar2 + -1;
        uVar1 = uVar7;
        if (iVar2 + -1 < 1) {
          uVar8 = *(undefined4 *)(unaff_r8 + 0x10);
          *(uint *)(unaff_r7 + 0x1c) = uVar7;
          FUN_0c1b81e0(uVar8,uVar7,piVar5,0xffffffff);
          uVar1 = *(uint *)(unaff_r7 + 0x1c);
        }
        if (0xfffffff4 < uVar6) {
          piVar5 = *(int **)(unaff_r7 + 0x3c);
          iVar2 = *piVar5;
          *piVar5 = iVar2 + -1;
          if (iVar2 + -1 < 1) {
            uVar8 = *(undefined4 *)(unaff_r8 + 0x10);
            *(uint *)(unaff_r7 + 0x1c) = uVar1;
            FUN_0c1b81e0(uVar8,uVar1,piVar5,*(undefined4 *)(unaff_r7 + 0x38));
            uVar1 = *(uint *)(unaff_r7 + 0x1c);
          }
        }
        if (0xfffffff4 < uVar9) {
          piVar5 = *(int **)(unaff_r7 + 0x30);
          iVar2 = *piVar5;
          *piVar5 = iVar2 + -1;
          if (iVar2 + -1 < 1) {
            uVar8 = *(undefined4 *)(unaff_r8 + 0x10);
            *(uint *)(unaff_r7 + 0x3c) = uVar1;
            FUN_0c1b81e0(uVar8,uVar1,piVar5,*(undefined4 *)(unaff_r7 + 0x34));
            uVar1 = *(uint *)(unaff_r7 + 0x3c);
          }
        }
        if (0xfffffff4 < uVar3) {
          piVar5 = *(int **)(unaff_r7 + 0x24);
          iVar2 = *piVar5;
          *piVar5 = iVar2 + -1;
          if (iVar2 + -1 < 1) {
            uVar8 = *(undefined4 *)(unaff_r8 + 0x10);
            *(uint *)(unaff_r7 + 0x3c) = uVar1;
            FUN_0c1b81e0(uVar8,uVar1,piVar5,*(undefined4 *)(unaff_r7 + 0x20));
            uVar1 = *(uint *)(unaff_r7 + 0x3c);
          }
        }
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
          piVar5 = *(int **)(unaff_r7 + 0x40);
          iVar2 = *piVar5;
          *piVar5 = iVar2 + -1;
          if (iVar2 + -1 < 1) {
            uVar8 = *(undefined4 *)(unaff_r8 + 0x10);
            *(uint *)(unaff_r7 + 0x3c) = uVar1;
            FUN_0c1b81e0(uVar8,uVar1,piVar5,*(undefined4 *)(unaff_r7 + 0x44));
            uVar1 = *(uint *)(unaff_r7 + 0x3c);
          }
        }
        if ((0xfffffff3 < uVar1 && uVar1 + 0xc != 0) &&
           (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),uVar1 + 0xc,piVar4,uVar7);
        }
        return 0xffffffff;
      }
      *(int *)(unaff_r7 + 0x18) = iVar2;
      if (0xfffffff4ffffffff < uVar12) {
        *(int *)uVar12 = *(int *)uVar12 + 1;
      }
      FUN_0c1c7bf8();
      if (extraout_r1 == 6) {
LAB_0c1ff78c:
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        piVar5 = *(int **)(unaff_r7 + 0x28);
        goto LAB_0c1ff76e;
      }
      uVar13 = FUN_0c1c7f14();
      param_2 = (int)((ulonglong)uVar13 >> 0x20);
      *(int *)(unaff_r7 + 0x18) = (int)uVar13;
      if (param_2 == 6) goto LAB_0c1ff78c;
      if (param_2 != 3) {
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x2c);
        }
        uVar12 = FUN_0c1d84b4();
        iVar2 = (int)(uVar12 >> 0x20);
        FUN_0c1b8294();
        if (iVar2 == 6) {
          piVar5 = *(int **)(unaff_r7 + 0x28);
          FUN_0c1b8294();
          uVar9 = *(uint *)(unaff_r7 + 0x34);
          uVar6 = *(uint *)(unaff_r7 + 0x38);
          uVar3 = *(uint *)(unaff_r7 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
          goto LAB_0c1ff4c0;
        }
        FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_00,
                     *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
        FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_01,(int)uVar12,iVar2);
        FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x3a);
        FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_02,
                     *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x20));
        uVar13 = FUN_0c1ff100();
        param_2 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x38);
          piVar5 = *(int **)(unaff_r7 + 0x28);
          goto LAB_0c1ff76e;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = 1;
      }
      bVar11 = 0xfffffffe < unaff_r9;
      unaff_r9 = unaff_r9 + 1;
      unaff_r11 = unaff_r11 + (uint)bVar11;
      if (unaff_r11 == *(int *)(unaff_r7 + 0xc) && unaff_r9 == *(uint *)(unaff_r7 + 0x10)) {
        uVar10 = *(undefined4 *)(unaff_r7 + 4);
        uVar8 = *(undefined4 *)(unaff_r7 + 8);
        piVar5 = *(int **)(unaff_r7 + 0x28);
        if ((*(int *)(unaff_r7 + 0x14) != 0) &&
           ((*(uint *)(*(int *)(unaff_r6 + 0x18) + 4) & 0x7fffffff) != 0)) {
          FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),10);
          FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_04,uVar8,uVar10);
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
        uVar3 = *(uint *)(unaff_r7 + 0x1c);
        uVar9 = *(uint *)(unaff_r7 + 0x34);
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
        goto LAB_0c1ff4c0;
      }
    } while (uVar12 < 0xfffffff500000000);
    iVar2 = *(int *)uVar12 + -1;
    in_NG = iVar2 < 0;
    in_ZR = iVar2 == 0;
    in_OV = '\0';
    *(int *)uVar12 = iVar2;
  } while( true );
}


