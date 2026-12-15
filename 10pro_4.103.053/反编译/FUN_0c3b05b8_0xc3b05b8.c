// FUN_0c3b05b8 @ 0xc3b05b8  (thumb)

undefined8 FUN_0c3b05b8(int param_1,int param_2)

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
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    uStack_20 = 0x2cd054b0;
    uStack_1c = 0x2cc0df50;
    uStack_28 = 0x2cc0dfdc;
    uStack_24 = 0x2cc0df68;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0df38,0x28e);
    iVar15 = iRam0000001c;
  }
  else {
    iVar15 = *(int *)(param_2 + 0x1c);
  }
  if (iVar15 == 0) {
    uStack_20 = 0x2cd054b0;
    uStack_1c = 0x2cc0b450;
    uStack_28 = 0x2cc0e02c;
    uStack_24 = 0x2cc0df68;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0df38,0x290);
  }
  iVar2 = FUN_0c3a00f0(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 0) {
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0dd14,0x240,0x2cc0ddc0,0x2cc0dd28,0x2cd054b0,0x2cc0da30);
  }
  iVar3 = FUN_0c3afce0(param_1,iVar15);
  if (iVar3 == 0) {
    return 0x300000000;
  }
  uVar17 = FUN_0c3af318(iVar2);
  if ((int)uVar17 == 0) {
    FUN_0c3ae2a8(3,0x2cc0de10,0x2cc0dd14,0x246,uRam201034a8);
    return 0x300000000;
  }
  uVar13 = *(undefined4 *)(iVar15 + 0x38);
  uVar16 = *(undefined4 *)(iVar15 + 0x3c);
  uVar17 = FUN_0c23c92c(iVar2,(int)((ulonglong)uVar17 >> 0x20),uVar13,uVar16,uRam201034a8);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = (undefined4)uVar17;
  FUN_0c21a464(uVar4,uVar7,param_2);
  iStack_38 = 0;
  uStack_34 = 0;
  uVar18 = FUN_0c2378f8(iVar2,&iStack_38,&uStack_34,0,uVar13,uVar16,0x13);
  uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) {
    if (uStack_34 != 0) {
      iVar15 = 0;
      do {
        uVar18 = FUN_0c234384(iVar2,*(undefined4 *)(iStack_38 + iVar15 * 8 + 4));
        uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iVar3 = (int)uVar18;
        if (iVar3 == 0) {
LAB_0c3b02ca:
          if (uStack_34 <= iVar15 + 1U) goto LAB_0c3b03e4;
        }
        else {
          uVar19 = FUN_0c23303c(iVar2,uVar11,uVar13,uVar16,iVar3);
          iVar8 = (int)(uVar19 >> 0x20);
          piVar5 = (int *)uVar19;
          if (iVar8 == 6) {
            FUN_0c215034(iVar2,iVar3);
            uVar11 = extraout_r1_05;
            goto LAB_0c3b02ca;
          }
          uVar18 = FUN_0c21a3b0(iVar2,iVar8,piVar5,iVar8);
          if ((int)uVar18 != 0) {
            uVar18 = FUN_0c21a3b0(iVar2,(int)((ulonglong)uVar18 >> 0x20),piVar5,iVar8);
            if ((int)uVar18 == 0) {
              FUN_0c3ae2a8(3,0x2cc0de50,0x2cc0de3c,0x3b);
            }
            else {
              uVar20 = FUN_0c23303c(iVar2,(int)((ulonglong)uVar18 >> 0x20),piVar5,iVar8,0x2ccbe3a4);
              iVar9 = (int)(uVar20 >> 0x20);
              piVar6 = (int *)uVar20;
              if (iVar9 == 6) {
                FUN_0c3ae2a8(3,0x2cc0de84,0x2cc0de3c,0x42);
              }
              else {
                uVar18 = FUN_0c21a3b0(iVar2,iVar9,piVar6,iVar9);
                if ((int)uVar18 == 0) {
                  FUN_0c3ae2a8(3,0x2cc0de84,0x2cc0de3c,0x42);
                  if (0xfffffff4ffffffff < uVar20) {
                    FUN_0c271450(iVar2,extraout_r1_03,piVar6,iVar9);
                    iVar15 = *piVar6;
                    *piVar6 = iVar15 + -1;
                    if (iVar15 + -1 < 1) {
                      FUN_0c217620(iVar2,extraout_r1_04,piVar6,iVar9);
                    }
                  }
                }
                else {
                  iVar22 = iVar8;
                  uStack_30 = uVar17;
                  uVar18 = FUN_0c25c858(iVar2,(int)((ulonglong)uVar18 >> 0x20),piVar6,iVar9,uVar19,1
                                        ,&uStack_30);
                  iVar10 = (int)((ulonglong)uVar18 >> 0x20);
                  uVar21 = FUN_0c21a3b0(iVar2,iVar10,(int)uVar18,iVar10);
                  uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
                  if ((int)uVar21 == 0) {
                    FUN_0c3ae2a8(3,0x2cc0deb8,0x2cc0de3c,0x4a);
                    uVar11 = extraout_r1_09;
                  }
                  if (0xfffffff4ffffffff < uVar20) {
                    FUN_0c271450(iVar2,uVar11,piVar6,iVar9);
                    iVar12 = *piVar6;
                    *piVar6 = iVar12 + -1;
                    uVar11 = extraout_r1_07;
                    if (iVar12 + -1 < 1) {
                      FUN_0c217620(iVar2,extraout_r1_07,piVar6,iVar9);
                      uVar11 = extraout_r1_08;
                    }
                  }
                  if (iVar10 != 3) {
                    FUN_0c232f28(iVar2,uVar11,uVar4,uVar7,iVar3,iVar22,uVar18,1);
                    goto LAB_0c3b03a0;
                  }
                }
              }
            }
            FUN_0c3ae2a8(3,0x2cc0df0c,0x2cc0deec,0x6f,iVar3);
            FUN_0c215034(iVar2,iVar3);
            uVar11 = extraout_r1_06;
            if (0xfffffff4ffffffff < uVar19) {
              FUN_0c271450(iVar2,extraout_r1_06,piVar5,iVar8);
              iVar15 = *piVar5;
              *piVar5 = iVar15 + -1;
              uVar11 = extraout_r1_10;
              if (iVar15 + -1 < 1) {
                FUN_0c217620(iVar2,extraout_r1_10,piVar5,iVar8);
                uVar11 = extraout_r1_11;
              }
            }
            uVar1 = uStack_34;
            iVar15 = iStack_38;
            if (iStack_38 == 0) goto LAB_0c3b040e;
            if (uStack_34 != 0) {
              uVar14 = 0;
              iVar3 = iStack_38 + 4;
              do {
                iVar8 = uVar14 * 8;
                uVar14 = uVar14 + 1;
                FUN_0c21485c(iVar2,*(undefined4 *)(iVar3 + iVar8));
              } while (uVar1 != uVar14);
            }
            goto LAB_0c3b0406;
          }
LAB_0c3b03a0:
          FUN_0c215034(iVar2,iVar3);
          uVar11 = extraout_r1;
          if (uVar19 < 0xfffffff500000000) goto LAB_0c3b02ca;
          FUN_0c271450(iVar2,extraout_r1,piVar5,iVar8);
          iVar3 = *piVar5;
          *piVar5 = iVar3 + -1;
          uVar11 = extraout_r1_00;
          if (0 < iVar3 + -1) goto LAB_0c3b02ca;
          FUN_0c217620(iVar2,extraout_r1_00,piVar5,iVar8);
          uVar11 = extraout_r1_01;
          if (uStack_34 <= iVar15 + 1U) goto LAB_0c3b03e4;
        }
        iVar15 = iVar15 + 1;
      } while( true );
    }
    iVar15 = iStack_38;
    if (iStack_38 == 0) goto LAB_0c3b040e;
  }
  else {
LAB_0c3b03e4:
    uVar1 = uStack_34;
    iVar15 = iStack_38;
    if (iStack_38 == 0) goto LAB_0c3b040e;
    if (uStack_34 != 0) {
      uVar14 = 0;
      iVar3 = iStack_38 + 4;
      do {
        iVar8 = uVar14 * 8;
        uVar14 = uVar14 + 1;
        FUN_0c21485c(iVar2,*(undefined4 *)(iVar3 + iVar8));
      } while (uVar1 != uVar14);
    }
  }
LAB_0c3b0406:
  FUN_0c2147a8(iVar2,iVar15);
  uVar11 = extraout_r1_02;
LAB_0c3b040e:
  FUN_0c3ac268(param_2,uVar11,uVar4,uVar7);
  return uVar17;
}


