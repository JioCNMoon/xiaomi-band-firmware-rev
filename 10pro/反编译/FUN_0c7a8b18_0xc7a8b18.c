// FUN_0c7a8b18 @ 0xc7a8b18  (thumb)

undefined8 FUN_0c7a8b18(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  int iVar22;
  int iStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  iVar2 = FUN_0c7a0f54(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8a580,0x36d,0x2cc8a62c,0x2cc8a594,0x2cb343d8,0x2cc8a478);
  }
  iVar3 = FUN_0c7a87ac(param_1,param_2);
  if (iVar3 == 0) {
    return 0x300000000;
  }
  uVar17 = FUN_0c7a7040(iVar2);
  if ((int)uVar17 == 0) {
    FUN_0c7a64a4(3,0x2cc8a66c,0x2cc8a580,0x373,uRam2013ce38);
    return 0x300000000;
  }
  uVar14 = *(undefined4 *)(param_2 + 0x38);
  uVar16 = *(undefined4 *)(param_2 + 0x3c);
  uVar17 = FUN_0c1e167c(iVar2,(int)((ulonglong)uVar17 >> 0x20),uVar14,uVar16,uRam2013ce38);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = (undefined4)uVar17;
  FUN_0c1bdb3c(uVar4,uVar7,param_3);
  iStack_38 = 0;
  uStack_34 = 0;
  uVar18 = FUN_0c1db590(iVar2,&iStack_38,&uStack_34,0,uVar14,uVar16,0x13);
  uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) {
    if (uStack_34 != 0) {
      iVar3 = 0;
      do {
        uVar18 = FUN_0c1d834c(iVar2,*(undefined4 *)(iStack_38 + iVar3 * 8 + 4));
        uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar12 = (int)uVar18;
        if (iVar12 == 0) {
LAB_0c7a8ba6:
          if (uStack_34 <= iVar3 + 1U) goto LAB_0c7a8cc0;
        }
        else {
          uVar19 = FUN_0c1d7028(iVar2,uVar11,uVar14,uVar16,iVar12);
          iVar8 = (int)(uVar19 >> 0x20);
          piVar5 = (int *)uVar19;
          if (iVar8 == 6) {
            FUN_0c1b8848(iVar2,iVar12);
            uVar11 = extraout_r1_05;
            goto LAB_0c7a8ba6;
          }
          uVar18 = FUN_0c1bda88(iVar2,iVar8,piVar5,iVar8);
          if ((int)uVar18 != 0) {
            uVar18 = FUN_0c1bda88(iVar2,(int)((ulonglong)uVar18 >> 0x20),piVar5,iVar8);
            if ((int)uVar18 == 0) {
              FUN_0c7a64a4(3,0x2cc8a6ac,0x2cc8a698,0x3a);
            }
            else {
              uVar20 = FUN_0c1d7028(iVar2,(int)((ulonglong)uVar18 >> 0x20),piVar5,iVar8,0x2cb924d0);
              iVar9 = (int)(uVar20 >> 0x20);
              piVar6 = (int *)uVar20;
              if (iVar9 == 6) {
                FUN_0c7a64a4(3,0x2cc8a6e0,0x2cc8a698,0x41);
              }
              else {
                uVar18 = FUN_0c1bda88(iVar2,iVar9,piVar6,iVar9);
                if ((int)uVar18 == 0) {
                  FUN_0c7a64a4(3,0x2cc8a6e0,0x2cc8a698,0x41);
                  if (0xfffffff4ffffffff < uVar20) {
                    FUN_0c2147f8(iVar2,extraout_r1_03,piVar6,iVar9);
                    iVar3 = *piVar6;
                    *piVar6 = iVar3 + -1;
                    if (iVar3 + -1 < 1) {
                      FUN_0c1bad94(iVar2,extraout_r1_04,piVar6,iVar9);
                    }
                  }
                }
                else {
                  iVar22 = iVar8;
                  uStack_30 = uVar17;
                  uVar18 = FUN_0c1ffcc0(iVar2,(int)((ulonglong)uVar18 >> 0x20),piVar6,iVar9,uVar19,1
                                        ,&uStack_30);
                  iVar10 = (int)((ulonglong)uVar18 >> 0x20);
                  uVar21 = FUN_0c1bda88(iVar2,iVar10,(int)uVar18,iVar10);
                  uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
                  if ((int)uVar21 == 0) {
                    FUN_0c7a64a4(3,0x2cc8a714,0x2cc8a698,0x49);
                    uVar11 = extraout_r1_09;
                  }
                  if (0xfffffff4ffffffff < uVar20) {
                    FUN_0c2147f8(iVar2,uVar11,piVar6,iVar9);
                    iVar13 = *piVar6;
                    *piVar6 = iVar13 + -1;
                    uVar11 = extraout_r1_07;
                    if (iVar13 + -1 < 1) {
                      FUN_0c1bad94(iVar2,extraout_r1_07,piVar6,iVar9);
                      uVar11 = extraout_r1_08;
                    }
                  }
                  if (iVar10 != 3) {
                    FUN_0c1d6f14(iVar2,uVar11,uVar4,uVar7,iVar12,iVar22,uVar18,1);
                    goto LAB_0c7a8c7c;
                  }
                }
              }
            }
            FUN_0c7a64a4(3,0x2cc8a768,0x2cc8a748,0x6e,iVar12);
            FUN_0c1b8848(iVar2,iVar12);
            uVar11 = extraout_r1_06;
            if (0xfffffff4ffffffff < uVar19) {
              FUN_0c2147f8(iVar2,extraout_r1_06,piVar5,iVar8);
              iVar3 = *piVar5;
              *piVar5 = iVar3 + -1;
              uVar11 = extraout_r1_10;
              if (iVar3 + -1 < 1) {
                FUN_0c1bad94(iVar2,extraout_r1_10,piVar5,iVar8);
                uVar11 = extraout_r1_11;
              }
            }
            uVar1 = uStack_34;
            iVar3 = iStack_38;
            if (iStack_38 == 0) goto LAB_0c7a8cea;
            if (uStack_34 != 0) {
              uVar15 = 0;
              iVar12 = iStack_38 + 4;
              do {
                iVar8 = uVar15 * 8;
                uVar15 = uVar15 + 1;
                FUN_0c1b80b0(iVar2,*(undefined4 *)(iVar12 + iVar8));
              } while (uVar1 != uVar15);
            }
            goto LAB_0c7a8ce2;
          }
LAB_0c7a8c7c:
          FUN_0c1b8848(iVar2,iVar12);
          uVar11 = extraout_r1;
          if (uVar19 < 0xfffffff500000000) goto LAB_0c7a8ba6;
          FUN_0c2147f8(iVar2,extraout_r1,piVar5,iVar8);
          iVar12 = *piVar5;
          *piVar5 = iVar12 + -1;
          uVar11 = extraout_r1_00;
          if (0 < iVar12 + -1) goto LAB_0c7a8ba6;
          FUN_0c1bad94(iVar2,extraout_r1_00,piVar5,iVar8);
          uVar11 = extraout_r1_01;
          if (uStack_34 <= iVar3 + 1U) goto LAB_0c7a8cc0;
        }
        iVar3 = iVar3 + 1;
      } while( true );
    }
    iVar3 = iStack_38;
    if (iStack_38 == 0) goto LAB_0c7a8cea;
  }
  else {
LAB_0c7a8cc0:
    uVar1 = uStack_34;
    iVar3 = iStack_38;
    if (iStack_38 == 0) goto LAB_0c7a8cea;
    if (uStack_34 != 0) {
      uVar15 = 0;
      iVar12 = iStack_38 + 4;
      do {
        iVar8 = uVar15 * 8;
        uVar15 = uVar15 + 1;
        FUN_0c1b80b0(iVar2,*(undefined4 *)(iVar12 + iVar8));
      } while (uVar1 != uVar15);
    }
  }
LAB_0c7a8ce2:
  FUN_0c1b8000(iVar2,iVar3);
  uVar11 = extraout_r1_02;
LAB_0c7a8cea:
  numbersign(param_3,uVar11,uVar4,uVar7);
  return uVar17;
}


