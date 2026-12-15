// FUN_0c248ed4 @ 0xc248ed4  (thumb)

ulonglong FUN_0c248ed4(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  int *piVar7;
  int *piVar8;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint uVar23;
  undefined4 uStack_90;
  int *piStack_6c;
  uint uStack_68;
  int iStack_64;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 0x12)) {
    uVar1 = FUN_0c211018(*(int *)(param_1 + 0x10),&uStack_68,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1b4));
    FUN_0c22687c(param_1,0x2cbe2410,uVar1);
    return 0x600000000;
  }
  uVar18 = FUN_0c21a550(param_1,0,*param_6,param_6[1],0);
  iVar12 = (int)(uVar18 >> 0x20);
  piVar2 = (int *)uVar18;
  if (iVar12 == 6) {
    return uVar18;
  }
  uVar19 = FUN_0c223e3c(param_1,0x57,param_3,0xffffffff,0x57);
  iVar14 = (int)((ulonglong)uVar19 >> 0x20);
  if (iVar14 == 6) {
LAB_0c248fec:
    if ((0xfffffff4ffffffff < uVar18) && (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar14,piVar2,iVar12);
    }
    return 0x600000000;
  }
  uVar19 = FUN_0c222334(param_1,&uStack_68,(int)uVar19,iVar14);
  iVar14 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 != 0) goto LAB_0c248fec;
  iVar14 = *(int *)(param_3 + 0x24) + 0x10;
  uVar3 = FUN_0c274870(iVar14);
  uVar3 = uVar3 & 0x21;
  if (uVar3 == 0) {
    uStack_68 = 0;
    iStack_64 = 0;
  }
  uVar4 = FUN_0c274860(iVar14);
  if ((int)uVar4 < 1) {
    piStack_6c = (int *)0x0;
  }
  else {
    uVar19 = FUN_0c23011c(param_1,uVar4 * 8);
    piStack_6c = (int *)uVar19;
    if (piStack_6c == (int *)0x0) {
      FUN_0c214a60(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar2,iVar12);
      return 0x600000000;
    }
  }
  uVar10 = (uint)(*(byte *)((int)piVar2 + 7) >> 7);
  if (-iStack_64 < (int)(uint)((piVar2[1] & 0x7fffffffU) < uStack_68)) {
LAB_0c248fa6:
    uVar19 = FUN_0c23b1cc(param_1,0,param_3,0xffffffff,0x57);
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    if (-1 < (int)uVar19) {
LAB_0c248fc8:
      if ((0xfffffff4ffffffff < uVar18) &&
         (iVar14 = *piVar2, *piVar2 = iVar14 + -1, iVar14 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar11,piVar2,iVar12);
      }
      uVar20 = 0x200000000;
      goto LAB_0c248fe0;
    }
  }
  else {
    piVar9 = piVar2 + 4;
    uVar23 = uVar10;
    uVar19 = FUN_0c2747ac(piStack_6c,iVar14,piVar9,uStack_68,piVar2[1] & 0x7fffffffU,uVar10,param_1)
    ;
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    iVar5 = (int)uVar19;
    if (iVar5 == 1) {
      if (uVar3 != 0) {
        uVar19 = FUN_0c23b1cc(param_1,0x57,param_3,0xffffffff,0x57,uVar23,
                              piStack_6c[1] - (int)piVar9 >> uVar10,0,0x4000);
        iVar11 = (int)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 < 0) goto LAB_0c249054;
      }
      **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
      uVar20 = FUN_0c2473f0(param_1);
      iVar11 = (int)(uVar20 >> 0x20);
      piVar6 = (int *)uVar20;
      if (iVar11 != 6) {
        uVar19 = FUN_0c274880(iVar14);
        pcVar15 = (char *)uVar19;
        if (pcVar15 == (char *)0x0) {
          uVar21 = 0x300000000;
LAB_0c2490f6:
          uStack_90 = (undefined4)(uVar21 >> 0x20);
          piVar8 = (int *)uVar21;
          if (0 < (int)uVar4) {
            uVar13 = 0;
            uVar3 = 0;
            piVar7 = piVar8;
            do {
              if (piStack_6c[uVar13 * 2] == 0) {
                uVar16 = 3;
                lVar22 = ZEXT48(piVar7) << 0x20;
              }
              else if (piStack_6c[uVar13 * 2 + 1] == 0) {
                uVar16 = 3;
                lVar22 = ZEXT48(piVar7) << 0x20;
              }
              else {
                lVar22 = FUN_0c235200(param_1,piVar2,piStack_6c[uVar13 * 2] - (int)piVar9 >> uVar10,
                                      piStack_6c[uVar13 * 2 + 1] - (int)piVar9 >> uVar10);
                uVar16 = (uint)((ulonglong)lVar22 >> 0x20);
                if (uVar16 == 6) goto LAB_0c249240;
              }
              uVar1 = (undefined4)((ulonglong)lVar22 >> 0x20);
              piVar7 = (int *)lVar22;
              if ((pcVar15 != (char *)0x0) && (uVar13 != 0)) {
                if (*pcVar15 != '\0') {
                  if (0xfffffff4 < uVar16) {
                    *piVar7 = *piVar7 + 1;
                  }
                  iVar14 = FUN_0c232f28(param_1,uVar1,piVar8,uStack_90,pcVar15,uVar23,piVar7,uVar16,
                                        0x4007);
                  if (iVar14 < 0) {
                    FUN_0c214a60(param_1,piVar8,piVar7,uVar16);
                    goto LAB_0c249240;
                  }
                }
                uVar19 = func_0x0c5975d8(pcVar15);
                uVar1 = (undefined4)((ulonglong)uVar19 >> 0x20);
                pcVar15 = pcVar15 + (int)uVar19 + 1;
              }
              uVar23 = uVar3;
              uVar19 = FUN_0c225a80(param_1,uVar1,piVar6,iVar11,uVar13,uVar3,piVar7,uVar16,0x4007);
              piVar7 = (int *)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 < 0) goto LAB_0c249240;
              bVar17 = 0xfffffffe < uVar13;
              uVar13 = uVar13 + 1;
              uVar3 = uVar3 + bVar17;
            } while ((int)uVar4 >> 0x1f != uVar3 || uVar4 != uVar13);
          }
          iVar14 = FUN_0c2255e8(param_1,piVar8,piVar6,iVar11,0x89,uVar23,uVar21,0x4007);
          if ((iVar14 < 0) ||
             (iVar14 = FUN_0c2255e8(param_1,uVar10,piVar6,iVar11,0x59,uVar23,
                                    *piStack_6c - (int)piVar9 >> uVar10,0,0x4007), iVar14 < 0)) {
LAB_0c249240:
            if ((0xfffffff4ffffffff < uVar21) &&
               (iVar14 = *piVar8, *piVar8 = iVar14 + -1, iVar14 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar8,piVar8,uStack_90);
              piVar8 = extraout_r1_00;
            }
            goto LAB_0c249250;
          }
          uVar19 = FUN_0c2255e8(param_1,0x5a,piVar6,iVar11,0x5a,uVar23,uVar18,0x4007);
          piVar8 = (int *)((ulonglong)uVar19 >> 0x20);
          if (-1 < (int)uVar19) {
LAB_0c248fe0:
            (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_6c);
            return uVar20;
          }
        }
        else {
          uVar21 = FUN_0c23c92c(param_1,(int)((ulonglong)uVar19 >> 0x20),0,2,1);
          piVar8 = (int *)uVar21;
          if ((int)(uVar21 >> 0x20) != 6) goto LAB_0c2490f6;
LAB_0c249250:
          if ((0xfffffff4ffffffff < uVar18) &&
             (iVar14 = *piVar2, *piVar2 = iVar14 + -1, iVar14 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar8,piVar2,iVar12);
            piVar8 = extraout_r1_01;
          }
        }
        if ((0xfffffff4ffffffff < uVar20) &&
           (iVar12 = *piVar6, *piVar6 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar8,piVar6,iVar11);
        }
        goto LAB_0c24906e;
      }
    }
    else {
      if (-1 < iVar5) {
        if ((iVar5 == 2) || (uVar3 != 0)) goto LAB_0c248fa6;
        goto LAB_0c248fc8;
      }
      FUN_0c22c384(param_1,0x2cbe2b78);
      iVar11 = extraout_r1;
    }
  }
LAB_0c249054:
  if ((0xfffffff4ffffffff < uVar18) && (iVar14 = *piVar2, *piVar2 = iVar14 + -1, iVar14 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar11,piVar2,iVar12);
  }
LAB_0c24906e:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piStack_6c);
  return 0x600000000;
}


