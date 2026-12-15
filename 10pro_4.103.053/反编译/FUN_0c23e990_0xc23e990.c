// FUN_0c23e990 @ 0xc23e990  (thumb)

ulonglong FUN_0c23e990(int param_1)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *extraout_r1_03;
  int *piVar14;
  int extraout_r1_04;
  int extraout_r1_05;
  int iVar15;
  int extraout_r1_06;
  int *extraout_r1_07;
  int *extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int *extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  uint *puVar16;
  code *pcVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  undefined8 in_stack_ffffff58;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined4 uStack_84;
  int *piStack_7c;
  int *piStack_74;
  uint uStack_70;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar32 = CONCAT44((int)((ulonglong)in_stack_ffffff58 >> 0x20),in_stack_00000008 + 0x1f);
  uVar25 = FUN_0c23cc38();
  iVar9 = (int)(uVar25 >> 0x20);
  piVar3 = (int *)uVar25;
  if (iVar9 == 6) {
    return 0x600000000;
  }
  puVar4 = (uint *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
  if (puVar4 == (uint *)0x0) {
    FUN_0c22c470(param_1);
    iVar15 = extraout_r1_02;
    goto LAB_0c23ea82;
  }
  *puVar4 = (in_stack_00000008 << 0x1e) >> 0x1f;
  puVar16 = puVar4 + 1;
  puVar4[1] = (uint)puVar16;
  puVar4[2] = (uint)puVar16;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  if (iVar9 == -1) {
    piVar3[8] = (int)puVar4;
  }
  puVar4[5] = 1;
  pcVar17 = (code *)**(undefined4 **)(param_1 + 0x10);
  uVar26 = (*pcVar17)(*(undefined4 **)(param_1 + 0x10) + 4,8,puVar16,pcVar17,uVar32);
  iVar15 = (int)((ulonglong)uVar26 >> 0x20);
  uVar20 = (uint)uVar26;
  if (uVar20 == 0) {
    iVar24 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar24 + 0x88) == '\0') {
      *(undefined1 *)(iVar24 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar24 + 0x88) = 0;
      if (*(code **)(iVar24 + 0xdc) == (code *)0x0) {
        puVar4[4] = 0;
        iVar15 = extraout_r1_10;
      }
      else {
        (**(code **)(iVar24 + 0xdc))(param_1);
        puVar4[4] = 0;
        iVar15 = extraout_r1_11;
      }
    }
    else {
      puVar4[4] = 0;
    }
    goto LAB_0c23ea82;
  }
  puVar4[4] = uVar20;
  *(uint *)uVar20 = uVar20;
  *(uint *)(uVar20 + 4) = uVar20;
  puVar4[6] = 4;
  if (in_stack_00000000 < 1) {
    return uVar25;
  }
  uVar18 = *in_stack_00000004;
  iVar24 = in_stack_00000004[1];
  if (iVar24 - 2U < 2) {
    return uVar25;
  }
  if ((in_stack_00000008 & 1) == 0) {
    uVar19 = 0x44;
  }
  else {
    uVar19 = 0x6a;
  }
  uVar33 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uVar27 = FUN_0c223e3c(param_1,iVar15,piVar3,iVar9,uVar19,uVar33,uVar25,0);
  iVar10 = (int)(uVar27 >> 0x20);
  piVar5 = (int *)uVar27;
  iVar15 = iVar10;
  if (iVar10 == 6) goto LAB_0c23ea82;
  if (iVar10 == -1) {
    uVar20 = (uint)*(ushort *)((int)piVar5 + 6);
    if (uVar20 == 0xd) {
LAB_0c23eadc:
      uVar27 = FUN_0c23e5ec(param_1,0,uVar18,iVar24,0);
      iVar24 = (int)(uVar27 >> 0x20);
      piVar6 = (int *)uVar27;
      iVar15 = iVar24;
      if (iVar24 != 6) {
        uVar28 = FUN_0c223e3c(param_1,iVar24,piVar6,iVar24,0x6c,uVar33,uVar27,0);
        piVar11 = (int *)(uVar28 >> 0x20);
        piVar7 = (int *)uVar28;
        if (piVar11 == (int *)0x6) {
          iVar15 = 6;
          if (iVar24 != -1) goto LAB_0c23ed04;
          FUN_0c226a98(param_1,6,piVar6,0xffffffff,1);
          iVar15 = extraout_r1_13;
        }
        else {
          piVar13 = piVar11;
          if ((in_stack_00000008 & 1) == 0) {
            while( true ) {
              uVar29 = FUN_0c2295b0(param_1,piVar13,piVar6,iVar24,uVar28,&piStack_5c);
              iVar22 = (int)(uVar29 >> 0x20);
              if (iVar22 == 6) break;
              if (piStack_5c != (int *)0x0) {
LAB_0c23ee62:
                uVar18 = (undefined4)(uVar29 >> 0x20);
                uStack_58 = uVar29;
                FUN_0c214a60(param_1,uVar18,(int)uVar29,uVar18);
                FUN_0c214a60(param_1,extraout_r1_15,piVar7,piVar11);
                FUN_0c214a60(param_1,extraout_r1_16,piVar6,iVar24);
                FUN_0c214a60(param_1,extraout_r1_17,piVar5,0xffffffff);
                return uVar25;
              }
              uStack_58 = uVar29;
              if (iVar22 != -1) {
                FUN_0c22687c(param_1,0x2cbe2f54,(int)uVar29);
                uVar29 = uStack_58;
                if (0xfffffff4ffffffff < uStack_58) {
                  uVar30 = 0x300000000;
                  uVar29 = 0x300000000;
LAB_0c23ed9e:
                  iVar22 = *(int *)uStack_58;
                  *(int *)uStack_58 = iVar22 + -1;
                  if (iVar22 + -1 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  }
LAB_0c23eda8:
                  uStack_70 = (uint)(uVar29 >> 0x20);
                  piStack_74 = (int *)uVar29;
                  uStack_84 = (undefined4)(uVar30 >> 0x20);
                  piStack_7c = (int *)uVar30;
                  iVar22 = uStack_70 + 0xc;
                  if ((0xfffffff3 < uStack_70 && iVar22 != 0) &&
                     (iVar23 = *piStack_74, *piStack_74 = iVar23 + -1, iVar23 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar22,piStack_74,uStack_70);
                    iVar22 = extraout_r1_14;
                  }
                  uVar29 = uStack_58;
                  if ((0xfffffff4ffffffff < uVar30) &&
                     (iVar23 = *piStack_7c, *piStack_7c = iVar23 + -1, iVar23 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar22,piStack_7c,uStack_84);
                    uVar29 = uStack_58;
                  }
                }
                break;
              }
              uVar29 = FUN_0c2242c0(param_1,0,(int)uVar29,0xffffffff,0);
              iVar22 = (int)(uVar29 >> 0x20);
              piVar8 = (int *)uVar29;
              if (iVar22 == 6) {
                uVar30 = 0x300000000;
                uVar2 = uStack_58;
LAB_0c23ed92:
                uStack_58._4_4_ = (uint)(uVar2 >> 0x20);
                bVar1 = 0xfffffff4 < uStack_58._4_4_;
                uStack_58 = uVar2;
                if (bVar1) goto LAB_0c23ed9e;
                goto LAB_0c23eda8;
              }
              uVar30 = FUN_0c2242c0(param_1,iVar22,(int *)uStack_58,uStack_58._4_4_,1);
              iVar23 = (int)(uVar30 >> 0x20);
              piVar14 = (int *)uVar30;
              uVar2 = uStack_58;
              if (iVar23 == 6) goto LAB_0c23ed92;
              uStack_50 = uVar29;
              uStack_48 = uVar30;
              uVar31 = FUN_0c21b9d8(param_1,2,piVar5,0xffffffff,uVar25,0x300000000,2,&uStack_50,2);
              iVar12 = (int)(uVar31 >> 0x20);
              piVar13 = (int *)uVar31;
              uVar2 = uStack_58;
              if (iVar12 == 6) goto LAB_0c23ed92;
              if ((0xfffffff4ffffffff < uVar29) &&
                 (iVar21 = *piVar8, *piVar8 = iVar21 + -1, iVar21 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar13,piVar8,iVar22);
              }
              if ((0xfffffff4ffffffff < uVar30) &&
                 (iVar22 = *piVar14, *piVar14 = iVar22 + -1, iVar22 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar13,piVar14,iVar23);
              }
              if ((0xfffffff4ffffffff < uVar31) &&
                 (iVar22 = *piVar13, *piVar13 = iVar22 + -1, iVar22 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar13,piVar13,iVar12);
                piVar13 = extraout_r1_12;
              }
              if (0xfffffff4ffffffff < uStack_58) {
                piVar13 = (int *)(*(int *)uStack_58 + -1);
                *(int *)uStack_58 = (int)piVar13;
                if ((int)piVar13 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  piVar13 = extraout_r1_03;
                }
              }
            }
          }
          else {
            while( true ) {
              uVar29 = FUN_0c2295b0(param_1,piVar13,piVar6,iVar24,uVar28,&piStack_5c);
              iVar22 = (int)(uVar29 >> 0x20);
              if (iVar22 == 6) break;
              if (piStack_5c != (int *)0x0) goto LAB_0c23ee62;
              uStack_58 = uVar29;
              uVar29 = FUN_0c21b9d8(param_1,iVar22,piVar5,0xffffffff,uVar25,0x300000000,1,&uStack_58
                                    ,2);
              piVar14 = (int *)(uVar29 >> 0x20);
              piVar8 = (int *)uVar29;
              if (piVar14 == (int *)0x6) {
                FUN_0c214a60(param_1,6,(int *)uStack_58,uStack_58._4_4_);
                uVar29 = uStack_58;
                break;
              }
              piVar13 = piVar14;
              if (0xfffffff4ffffffff < uVar29) {
                piVar13 = (int *)(*piVar8 + -1);
                *piVar8 = (int)piVar13;
                if ((int)piVar13 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar13,piVar8,piVar14);
                  piVar13 = extraout_r1_08;
                }
              }
              if (0xfffffff4ffffffff < uStack_58) {
                piVar13 = (int *)(*(int *)uStack_58 + -1);
                *(int *)uStack_58 = (int)piVar13;
                if ((int)piVar13 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  piVar13 = extraout_r1_07;
                }
              }
            }
          }
          uStack_58 = uVar29;
          if (iVar24 == -1) {
            FUN_0c226a98(param_1,0xffffffff,piVar6,0xffffffff,1);
            iVar15 = extraout_r1_04;
            if ((0xfffffff4ffffffff < uVar28) &&
               (iVar22 = *piVar7, *piVar7 = iVar22 + -1, iVar22 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_04,piVar7,piVar11);
              iVar15 = extraout_r1_05;
            }
          }
          else {
            if ((0xfffffff4ffffffff < uVar28) &&
               (iVar22 = *piVar7, *piVar7 = iVar22 + -1, iVar22 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar24,piVar7,piVar11);
              iVar15 = extraout_r1_09;
            }
LAB_0c23ed04:
            if (uVar27 < 0xfffffff500000000) goto LAB_0c23ea6a;
          }
        }
        iVar22 = *piVar6;
        *piVar6 = iVar22 + -1;
        if (iVar22 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar15,piVar6,iVar24);
          iVar15 = extraout_r1_06;
        }
      }
    }
    else {
      if (uVar20 == 0x29) {
        if (*(char *)(piVar5[8] + 0x10) != '\0') goto LAB_0c23eadc;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar20 * 0x18 + 0x10) != 0)
      goto LAB_0c23eadc;
      FUN_0c22687c(param_1,0x2cbe2a88);
      iVar15 = extraout_r1;
    }
  }
  else {
    FUN_0c22687c(param_1,0x2cbe2a88);
    iVar15 = extraout_r1_01;
    if (uVar27 < 0xfffffff500000000) goto LAB_0c23ea82;
  }
LAB_0c23ea6a:
  iVar24 = *piVar5;
  *piVar5 = iVar24 + -1;
  if (iVar24 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar15,piVar5,iVar10);
    iVar15 = extraout_r1_00;
  }
LAB_0c23ea82:
  if ((0xfffffff4ffffffff < uVar25) && (iVar24 = *piVar3, *piVar3 = iVar24 + -1, iVar24 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar15,piVar3,iVar9);
  }
  return 0x600000000;
}


