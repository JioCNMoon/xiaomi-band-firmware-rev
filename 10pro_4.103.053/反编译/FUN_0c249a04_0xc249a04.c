// FUN_0c249a04 @ 0xc249a04  (thumb)

int * FUN_0c249a04(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint extraout_r1;
  short *psVar11;
  undefined4 extraout_r1_00;
  int iVar12;
  int extraout_r1_01;
  char *pcVar13;
  uint uVar14;
  short *psVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  undefined8 uVar38;
  uint uStack_90;
  int iStack_88;
  uint uStack_80;
  undefined4 uStack_74;
  int *piStack_60;
  undefined4 uStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_4 != -1) {
    piVar2 = (int *)FUN_0c226198(param_1,4,0x2cbe2f54);
    return piVar2;
  }
  uVar31 = FUN_0c21a550(param_1,param_2,*param_6,param_6[1],0);
  iVar20 = (int)(uVar31 >> 0x20);
  piVar2 = (int *)uVar31;
  if (iVar20 == 6) {
    return (int *)0x0;
  }
  uVar30 = *(undefined8 *)(param_1 + 0x48);
  uVar32 = FUN_0c228880(param_1,iVar20,param_3,0xffffffff,uVar30);
  iVar6 = (int)(uVar32 >> 0x20);
  piVar3 = (int *)uVar32;
  if (iVar6 == 6) {
    uVar36 = 0x300000000;
    uVar34 = 0x300000000;
    piStack_60 = (int *)0x0;
    uVar33 = 0x300000000;
    goto LAB_0c249d2c;
  }
  uVar33 = FUN_0c223e3c(param_1,iVar6,param_3,0xffffffff,0x6f,(int)((ulonglong)uVar30 >> 0x20),
                        param_3,0xffffffff,0);
  uVar7 = (undefined4)(uVar33 >> 0x20);
  piVar24 = (int *)uVar33;
  uVar34 = FUN_0c21a550(param_1,uVar7,piVar24,uVar7,0);
  iVar8 = (int)(uVar34 >> 0x20);
  iVar4 = (int)uVar34;
  if ((0xfffffff4ffffffff < uVar33) && (iVar17 = *piVar24, *piVar24 = iVar17 + -1, iVar17 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar24,uVar7);
  }
  if (iVar8 != 6) {
    uVar18 = *(uint *)(iVar4 + 4) & 0x7fffffff;
    if (*(char *)(iVar4 + 7) < '\0') {
      if (uVar18 == 0) goto LAB_0c249cf4;
      psVar11 = (short *)(iVar4 + 0xe);
      uVar25 = 0;
      psVar15 = psVar11;
      do {
        psVar15 = psVar15 + 1;
        if (*psVar15 == 0x75) goto LAB_0c249cdc;
        uVar25 = uVar25 + 1;
      } while (uVar18 != uVar25);
      uVar25 = 0xffffffff;
LAB_0c249cdc:
      uVar14 = 0;
      do {
        psVar11 = psVar11 + 1;
        uVar14 = uVar14 + 1;
        if (*psVar11 == 0x79) goto LAB_0c249ae6;
      } while (uVar18 != uVar14);
    }
    else if (uVar18 == 0) {
LAB_0c249cf4:
      uVar25 = 0xffffffff;
    }
    else {
      pcVar9 = (char *)(iVar4 + 0xf);
      uVar25 = 0;
      pcVar13 = pcVar9;
      do {
        pcVar13 = pcVar13 + 1;
        if (*pcVar13 == 'u') goto LAB_0c249ad2;
        uVar25 = uVar25 + 1;
      } while (uVar18 != uVar25);
      uVar25 = 0xffffffff;
LAB_0c249ad2:
      uVar14 = 0;
      do {
        pcVar9 = pcVar9 + 1;
        uVar14 = uVar14 + 1;
        if (*pcVar9 == 'y') goto LAB_0c249ae6;
      } while (uVar18 != uVar14);
    }
    uVar34 = FUN_0c246808(param_1,0x2ccef414,iVar4,iVar8,0x2cc23e40);
    if ((int)(uVar34 >> 0x20) != 6) {
LAB_0c249ae6:
      uStack_58 = (undefined4)(uVar34 >> 0x20);
      uStack_30 = (undefined4)uVar34;
      uStack_2c = uStack_58;
      uStack_38 = param_3;
      iStack_34 = param_4;
      iVar4 = iVar6;
      uVar33 = FUN_0c23d2cc(param_1,2,piVar3,iVar6,uVar32,2,&uStack_38,2);
      iVar8 = (int)(uVar33 >> 0x20);
      uVar7 = (undefined4)uVar33;
      if (iVar8 == 6) {
        uVar36 = 0x300000000;
        piStack_60 = (int *)0x0;
        goto LAB_0c249d2c;
      }
      **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
      uVar35 = FUN_0c2473f0(param_1);
      uVar18 = (uint)(uVar35 >> 0x20);
      piStack_60 = (int *)uVar35;
      if (uVar18 == 6) {
        uVar36 = 0x300000000;
        piStack_60 = (int *)0x0;
        goto LAB_0c249d2c;
      }
      if (param_6[3] == 3) {
        uStack_50 = 0xffffffff;
        uVar14 = uVar18;
LAB_0c249b6e:
        uVar1 = uStack_50;
        uVar19 = piVar2[1] & 0x7fffffff;
        if (uVar19 == 0) {
          uVar36 = FUN_0c2492d8(param_1,uVar14,uVar7,iVar8,uVar31);
          iVar4 = (int)(uVar36 >> 0x20);
          if (iVar4 == 6) goto LAB_0c249e02;
          if (iVar4 != 2) goto LAB_0c249d2c;
          iStack_88 = 0;
          uStack_80 = 0;
        }
        else {
          uStack_90 = 0;
          uVar36 = 0x300000000;
          uStack_80 = 0;
          iStack_88 = 0;
          uVar21 = 0;
          do {
            uVar29 = uStack_80;
            uVar10 = (undefined4)(uVar36 >> 0x20);
            piVar24 = (int *)uVar36;
            iVar4 = FUN_0c23b1cc(param_1,uVar14,uVar7,iVar8,0x57,iVar4,uVar21,0,0x4000);
            if (iVar4 < 0) goto LAB_0c249e02;
            if ((0xfffffff4ffffffff < uVar36) &&
               (iVar4 = *piVar24, *piVar24 = iVar4 + -1, iVar4 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piVar24,uVar10);
              uVar10 = extraout_r1_00;
            }
            iVar4 = iVar20;
            uVar36 = FUN_0c2492d8(param_1,uVar10,uVar7,iVar8);
            iVar17 = (int)(uVar36 >> 0x20);
            if (iVar17 == 6) goto LAB_0c249e02;
            uVar27 = uStack_80;
            iVar28 = iStack_88;
            if (iVar17 == 2) {
              uVar14 = 2;
              if (((uVar25 == 0xffffffff) || ((piVar2[1] & 0x7fffffffU) <= uVar21)) ||
                 (-1 < *(char *)((int)piVar2 + 7))) goto LAB_0c249c0e;
LAB_0c249cb2:
              uStack_4c = uVar21;
              FUN_0c20f604(piVar2,&uStack_4c);
              uVar14 = extraout_r1;
              uVar23 = uStack_4c;
            }
            else {
              uVar30 = FUN_0c223e3c(param_1,iVar17,uVar7,iVar8,0x57,iVar4,uVar33,0);
              iVar5 = FUN_0c222334(param_1,&uStack_48,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
              if (iVar5 != 0) goto LAB_0c249e02;
              if (-iStack_44 < (int)(uint)(uVar19 < uStack_48)) {
                iStack_44 = 0;
                uStack_48 = uVar19;
              }
              uVar23 = uStack_48;
              if (iStack_44 == 0 && uStack_90 == uStack_48) {
                uVar14 = uStack_48;
                if (((uVar25 != 0xffffffff) && (uVar21 < (piVar2[1] & 0x7fffffffU))) &&
                   (*(char *)((int)piVar2 + 7) < '\0')) goto LAB_0c249cb2;
LAB_0c249c0e:
                uVar23 = uVar21 + 1;
              }
              else {
                uVar30 = FUN_0c235200(param_1,piVar2,uStack_90,uVar21);
                iVar5 = (int)((ulonglong)uVar30 >> 0x20);
                if (iVar5 == 6) goto LAB_0c249e02;
                uVar27 = uStack_80 + 1;
                iVar28 = iStack_88 + (uint)(0xfffffffe < uStack_80);
                if (iStack_88 == (int)uStack_80 >> 0x1f) {
                  iVar4 = 0;
                  uVar14 = uStack_80;
                }
                else {
                  uVar38 = FUN_0ca9d3b0(uStack_80,iStack_88);
                  uVar21 = (uint)((ulonglong)uVar38 >> 0x20);
                  uVar14 = (uint)uVar38;
                  uVar16 = uVar21 & 0x7fffffff;
                  iVar5 = (0x7ff00000 - uVar16) - (uint)(uVar14 != 0);
                  if (uVar16 < 0x7ff00000 || 0x7ff00000 - uVar16 < (uint)(uVar14 == 0)) {
                    iVar4 = uVar21 + 0x8007fff4;
                  }
                  else {
                    uVar14 = 0;
                    iVar4 = -0xc;
                  }
                }
                iVar5 = FUN_0c225a80(param_1,iVar5,piStack_60,uVar18,uVar14,iVar4,uVar30,0x4007);
                if (iVar5 < 0) goto LAB_0c249e02;
                if (iVar28 == 0 && uVar27 == uVar1) goto LAB_0c249d2c;
                uStack_90 = uVar23;
                iVar5 = FUN_0c2244bc(param_1,&uStack_40,(int)uVar36,iVar17);
                if (iVar5 != 0) goto LAB_0c249e02;
                uVar14 = iStack_3c - (uint)(uStack_40 < 2);
                if ((int)(uint)(uStack_40 < 2) <= iStack_3c) {
                  uVar21 = uStack_80 + uStack_40;
                  iVar5 = iStack_3c + (uint)CARRY4(uStack_80,uStack_40);
                  uStack_80 = 1;
                  uVar14 = uVar29;
                  do {
                    uVar37 = FUN_0c232de4(param_1,uVar14,(int)uVar36,iVar17,uStack_80);
                    uVar10 = (undefined4)(uVar37 >> 0x20);
                    piVar24 = (int *)uVar37;
                    uVar30 = FUN_0c21a550(param_1,uVar10,piVar24,uVar10,0);
                    iVar4 = (int)((ulonglong)uVar30 >> 0x20);
                    iVar12 = iVar4;
                    if ((0xfffffff4ffffffff < uVar37) &&
                       (iVar22 = *piVar24, *piVar24 = iVar22 + -1, iVar22 + -1 < 1)) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar24,uVar10);
                      iVar12 = extraout_r1_01;
                    }
                    if (iVar4 == 6) goto LAB_0c249e02;
                    uVar29 = uVar27 + 1;
                    iVar22 = iVar28 + (uint)(0xfffffffe < uVar27);
                    if (iVar28 == (int)uVar27 >> 0x1f) {
                      iVar4 = 0;
                      uVar14 = uVar27;
                    }
                    else {
                      uVar38 = FUN_0ca9d3b0(uVar27,iVar28);
                      uVar14 = (uint)((ulonglong)uVar38 >> 0x20);
                      uVar16 = uVar14 & 0x7fffffff;
                      iVar12 = 0x7ff00000;
                      if (uVar16 < 0x7ff00000 || 0x7ff00000 - uVar16 < (uint)((uint)uVar38 == 0)) {
                        iVar4 = uVar14 + 0x8007fff4;
                        uVar14 = (uint)uVar38;
                      }
                      else {
                        iVar4 = -0xc;
                        uVar14 = 0;
                      }
                    }
                    uVar30 = FUN_0c225a80(param_1,iVar12,piStack_60,uVar18,uVar14,iVar4,uVar30,
                                          0x4007);
                    uVar14 = (uint)((ulonglong)uVar30 >> 0x20);
                    if ((int)uVar30 < 0) goto LAB_0c249e02;
                    if ((uVar1 != 0) - 1 == iVar28 && uVar1 - 1 == uVar27) goto LAB_0c249d2c;
                    uStack_80 = uStack_80 + 1;
                    uVar27 = uVar29;
                    iVar28 = iVar22;
                  } while (iStack_88 + iVar5 != iVar22 || uVar21 != uVar29);
                }
              }
            }
            uStack_80 = uVar27;
            iStack_88 = iVar28;
            uVar21 = uVar23;
          } while (uVar23 < uVar19);
          if (uStack_90 <= uVar19) {
            uVar19 = uStack_90;
          }
        }
        uVar30 = FUN_0c235200(param_1,piVar2,uVar19);
        if (((int)((ulonglong)uVar30 >> 0x20) != 6) &&
           (iVar4 = FUN_0c2257d0(param_1,(int)(uVar36 >> 0x20),piStack_60,uVar18,uStack_80,iStack_88
                                 ,uVar30), -1 < iVar4)) goto LAB_0c249d2c;
      }
      else {
        if (0xfffffff4 < (uint)param_6[3]) {
          *(int *)param_6[2] = *(int *)param_6[2] + 1;
        }
        uVar30 = FUN_0c221c0c(param_1,&uStack_50);
        if (-1 < (int)uVar30) {
          uVar14 = (uint)((ulonglong)uVar30 >> 0x20);
          if (uStack_50 == 0) {
            uVar36 = 0x300000000;
            goto LAB_0c249d2c;
          }
          goto LAB_0c249b6e;
        }
        uVar36 = 0x300000000;
      }
LAB_0c249e02:
      if ((0xfffffff4ffffffff < uVar35) &&
         (iVar4 = *piStack_60, *piStack_60 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar36 >> 0x20),piStack_60,uVar18);
      }
      piStack_60 = (int *)0x0;
      goto LAB_0c249d2c;
    }
  }
  uVar36 = 0x300000000;
  piStack_60 = (int *)0x0;
  uVar33 = 0x300000000;
LAB_0c249d2c:
  uVar18 = (uint)(uVar36 >> 0x20);
  piVar26 = (int *)uVar36;
  uStack_58 = (undefined4)(uVar34 >> 0x20);
  piVar24 = (int *)uVar34;
  uStack_74 = (undefined4)(uVar33 >> 0x20);
  piStack_54 = (int *)uVar33;
  if ((0xfffffff4ffffffff < uVar31) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar18,piVar2,iVar20);
  }
  if ((0xfffffff4ffffffff < uVar32) && (iVar20 = *piVar3, *piVar3 = iVar20 + -1, iVar20 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar18,piVar3,iVar6);
  }
  if ((0xfffffff4ffffffff < uVar33) &&
     (iVar20 = *piStack_54, *piStack_54 = iVar20 + -1, iVar20 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar18,piStack_54,uStack_74);
  }
  if ((0xfffffff4ffffffff < uVar34) && (iVar20 = *piVar24, *piVar24 = iVar20 + -1, iVar20 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar18,piVar24,uStack_58);
  }
  if ((0xfffffff3 < uVar18 && uVar18 + 0xc != 0) &&
     (iVar20 = *piVar26, *piVar26 = iVar20 + -1, iVar20 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar18 + 0xc,piVar26,uVar18);
  }
  return piStack_60;
}


