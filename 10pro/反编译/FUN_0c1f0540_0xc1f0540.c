// FUN_0c1f0540 @ 0xc1f0540  (thumb)

undefined8 FUN_0c1f0540(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r11;
  char in_ZR;
  bool bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
    *(int *)(unaff_r7 + 8) = param_3 + 4;
    uVar6 = unaff_r8;
    do {
      uVar10 = FUN_0c1dab70();
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 0) {
LAB_0c1f0876:
        uVar5 = *(uint *)(unaff_r7 + 4);
        param_3 = *(int *)(unaff_r7 + 8);
        goto LAB_0c1f06c6;
      }
      uVar7 = uVar6;
      if (((int)uVar10 != 0) &&
         (FUN_0c1b8b74(), iVar2 = extraout_r1_05, *(int *)(unaff_r7 + 0x28) << 0x1d < 0)) {
        if (*(int *)(unaff_r7 + 0x84) == 1) {
          uVar10 = FUN_0c1c7794();
          iVar2 = (int)((ulonglong)uVar10 >> 0x20);
          *(int *)(unaff_r7 + 0xc) = (int)uVar10;
joined_r0x0c1f0874:
          if (iVar2 == 6) goto LAB_0c1f0876;
        }
        else {
          if (*(int *)(unaff_r7 + 0x84) != 2) {
            uVar10 = sItJ();
            iVar2 = (int)((ulonglong)uVar10 >> 0x20);
            *(int *)(unaff_r7 + 0xc) = (int)uVar10;
            goto joined_r0x0c1f0874;
          }
          **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
          uVar10 = FUN_0c1f02fc();
          iVar2 = (int)((ulonglong)uVar10 >> 0x20);
          *(int *)(unaff_r7 + 0xc) = (int)uVar10;
          if (iVar2 == 6) goto LAB_0c1f0876;
          sItJ();
          iVar4 = extraout_r1_06;
          if (extraout_r1_06 == 6) {
LAB_0c1f082e:
            uVar5 = *(uint *)(unaff_r7 + 4);
            uVar9 = CONCAT44(iVar2,*(undefined4 *)(unaff_r7 + 0xc));
            param_3 = *(int *)(unaff_r7 + 8);
            goto LAB_0c1f063e;
          }
          uVar10 = FUN_0c1c9408();
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          if (((int)uVar10 < 0) || (FUN_0c1c7794(), iVar4 = extraout_r1_07, extraout_r1_07 == 6))
          goto LAB_0c1f082e;
          uVar10 = FUN_0c1c9408();
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 < 0) goto LAB_0c1f082e;
        }
        uVar7 = uVar6 + 1;
        if ((int)uVar6 < 0) {
          FUN_0c67de50(uVar6,0);
        }
        uVar10 = FUN_0c1c9408();
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) goto LAB_0c1f0876;
      }
      uVar5 = *(uint *)(unaff_r7 + 4);
      unaff_r8 = unaff_r8 + 1;
      uVar6 = uVar7;
    } while (unaff_r8 != uVar5);
    iVar4 = *(int *)(unaff_r7 + 0x10);
    param_3 = *(int *)(unaff_r7 + 8);
  }
  else {
    if (*(int *)(unaff_r7 + 0x84) == 1) {
      param_3 = param_3 + 4;
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
      uVar6 = param_4;
      uVar7 = param_4;
      do {
        FUN_0c1c7794();
        iVar2 = extraout_r1_04;
        if (extraout_r1_04 == 6) {
LAB_0c1f06be:
          uVar5 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c1f06c6;
        }
        uVar10 = FUN_0c1c9408();
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) goto LAB_0c1f06be;
        bVar8 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        uVar5 = *(uint *)(unaff_r7 + 0xc);
        uVar6 = uVar6 + bVar8;
      } while (param_4 != uVar6 || uVar5 != uVar7);
    }
    else {
      *(uint *)(unaff_r7 + 8) = param_4;
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
      param_3 = param_3 + 4;
      *(int **)(unaff_r7 + 4) = unaff_r11;
      uVar6 = param_4;
      do {
        if (*(int *)(unaff_r7 + 0x84) == 2) {
          **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
          uVar9 = FUN_0c1f02fc();
          iVar2 = (int)(uVar9 >> 0x20);
          if (iVar2 == 6) goto LAB_0c1f08a8;
          sItJ();
          iVar4 = extraout_r1_01;
          if (extraout_r1_01 != 6) {
            uVar10 = FUN_0c1c9408();
            iVar4 = (int)((ulonglong)uVar10 >> 0x20);
            if ((-1 < (int)uVar10) && (FUN_0c1c7794(), iVar4 = extraout_r1_02, extraout_r1_02 != 6))
            {
              uVar10 = FUN_0c1c9408();
              iVar4 = (int)((ulonglong)uVar10 >> 0x20);
              if (-1 < (int)uVar10) goto LAB_0c1f057c;
            }
          }
          uVar5 = *(uint *)(unaff_r7 + 0xc);
          unaff_r11 = *(int **)(unaff_r7 + 4);
LAB_0c1f063e:
          piVar1 = (int *)uVar9;
          iVar2 = iVar4;
          if ((0xfffffff4ffffffff < uVar9) &&
             (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar4,piVar1,(int)(uVar9 >> 0x20));
            iVar2 = extraout_r1_03;
          }
LAB_0c1f06c6:
          if (0xfffffff4 < *(uint *)(unaff_r7 + 0x18)) {
            piVar1 = *(int **)(unaff_r7 + 0x1c);
            iVar4 = *piVar1;
            *piVar1 = iVar4 + -1;
            if (iVar4 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,piVar1,
                           *(undefined4 *)(unaff_r7 + 0x18));
              iVar2 = extraout_r1_08;
            }
          }
          *(undefined4 *)(unaff_r7 + 0x18) = 6;
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          goto LAB_0c1f06e2;
        }
        sItJ();
        iVar2 = extraout_r1_00;
        if (extraout_r1_00 == 6) {
LAB_0c1f08a8:
          uVar5 = *(uint *)(unaff_r7 + 0xc);
          unaff_r11 = *(int **)(unaff_r7 + 4);
          goto LAB_0c1f06c6;
        }
LAB_0c1f057c:
        uVar10 = FUN_0c1c9408();
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 < 0) goto LAB_0c1f08a8;
        uVar5 = *(uint *)(unaff_r7 + 0xc);
        bVar8 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        param_4 = param_4 + bVar8;
      } while (param_4 != *(uint *)(unaff_r7 + 8) || uVar6 != uVar5);
      unaff_r11 = *(int **)(unaff_r7 + 4);
    }
LAB_0c1f06e2:
    iVar4 = *(int *)(unaff_r7 + 0x10);
  }
  if (iVar4 != 0) {
    uVar6 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(param_3 + uVar6 * 8);
        if ((0xd3 < iVar2) &&
           (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + iVar2 * 4),
           iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) break;
        uVar6 = uVar6 + 1;
        if (uVar5 == uVar6) goto LAB_0c1f04ea;
      }
      uVar6 = uVar6 + 1;
      FUN_0c1b3ab0();
    } while (uVar5 != uVar6);
LAB_0c1f04ea:
    (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))
              (*(int *)(unaff_r4 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x10));
    iVar2 = extraout_r1;
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar4 = *unaff_r11, *unaff_r11 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar2,unaff_r11,*(undefined4 *)(unaff_r7 + 0x14));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
}


