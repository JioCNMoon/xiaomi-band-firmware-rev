// FUN_0c1f2904 @ 0xc1f2904  (thumb)

ulonglong FUN_0c1f2904(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint extraout_r1;
  short *psVar10;
  undefined4 extraout_r1_00;
  int iVar11;
  int extraout_r1_01;
  char *pcVar12;
  uint uVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  undefined4 uVar30;
  bool bVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  undefined8 uVar40;
  uint uStack_94;
  int iStack_8c;
  uint uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_5c;
  int *piStack_58;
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
    uVar32 = ActResBP(param_1,0x2cb3bc8c);
    return uVar32;
  }
  uVar32 = FUN_0c1bdc28(param_1,0,*param_6,param_6[1],0);
  iVar19 = (int)(uVar32 >> 0x20);
  piVar2 = (int *)uVar32;
  if (iVar19 == 6) {
    return 0x600000000;
  }
  uVar30 = *(undefined4 *)(param_1 + 0x4c);
  uVar33 = FUN_0c1cc268(param_1,iVar19,param_3,0xffffffff,*(undefined4 *)(param_1 + 0x48),uVar30);
  iVar6 = (int)(uVar33 >> 0x20);
  piVar3 = (int *)uVar33;
  if (iVar6 == 6) {
    uVar38 = 0x300000000;
    uVar35 = 0x300000000;
    uVar34 = 0x300000000;
    uVar36 = 0x600000000;
    goto LAB_0c1f2c3a;
  }
  uVar34 = FUN_0c1c7794(param_1,iVar6,param_3,0xffffffff,0x6f,uVar30,param_3,0xffffffff,0);
  uVar30 = (undefined4)(uVar34 >> 0x20);
  piVar23 = (int *)uVar34;
  uVar35 = FUN_0c1bdc28(param_1,uVar30,piVar23,uVar30,0);
  iVar7 = (int)(uVar35 >> 0x20);
  iVar4 = (int)uVar35;
  if ((0xfffffff4ffffffff < uVar34) && (iVar16 = *piVar23, *piVar23 = iVar16 + -1, iVar16 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar23,uVar30);
  }
  if (iVar7 != 6) {
    uVar17 = *(uint *)(iVar4 + 4) & 0x7fffffff;
    if (*(char *)(iVar4 + 7) < '\0') {
      if (uVar17 == 0) goto LAB_0c1f2c04;
      psVar10 = (short *)(iVar4 + 0xe);
      uVar24 = 0;
      psVar14 = psVar10;
      do {
        psVar14 = psVar14 + 1;
        if (*psVar14 == 0x75) goto LAB_0c1f2bea;
        uVar24 = uVar24 + 1;
      } while (uVar17 != uVar24);
      uVar24 = 0xffffffff;
LAB_0c1f2bea:
      uVar13 = 0;
      do {
        psVar10 = psVar10 + 1;
        uVar13 = uVar13 + 1;
        if (*psVar10 == 0x79) goto LAB_0c1f29ee;
      } while (uVar17 != uVar13);
    }
    else if (uVar17 == 0) {
LAB_0c1f2c04:
      uVar24 = 0xffffffff;
    }
    else {
      pcVar8 = (char *)(iVar4 + 0xf);
      uVar24 = 0;
      pcVar12 = pcVar8;
      do {
        pcVar12 = pcVar12 + 1;
        if (*pcVar12 == 'u') goto LAB_0c1f29da;
        uVar24 = uVar24 + 1;
      } while (uVar17 != uVar24);
      uVar24 = 0xffffffff;
LAB_0c1f29da:
      uVar13 = 0;
      do {
        pcVar8 = pcVar8 + 1;
        uVar13 = uVar13 + 1;
        if (*pcVar8 == 'y') goto LAB_0c1f29ee;
      } while (uVar17 != uVar13);
    }
    uVar35 = FUN_0c1d2620(param_1,0x2cb31d9c,iVar4,iVar7,0x2cca5d90);
    if ((int)(uVar35 >> 0x20) != 6) {
LAB_0c1f29ee:
      uStack_5c = (undefined4)(uVar35 >> 0x20);
      uStack_30 = (undefined4)uVar35;
      uStack_2c = uStack_5c;
      iVar4 = iVar6;
      uStack_38 = param_3;
      iStack_34 = param_4;
      uVar34 = FUN_0c1e2318(param_1,2,piVar3,iVar6,uVar33,2,&uStack_38,2);
      iVar7 = (int)(uVar34 >> 0x20);
      uVar30 = (undefined4)uVar34;
      if (iVar7 == 6) {
        uVar38 = 0x300000000;
        uVar36 = 0x600000000;
        goto LAB_0c1f2c3a;
      }
      **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
      uVar36 = FUN_0c1f02fc(param_1);
      uVar17 = (uint)(uVar36 >> 0x20);
      piVar23 = (int *)uVar36;
      if (uVar17 == 6) {
        uVar38 = 0x300000000;
        uVar36 = 0x600000000;
        goto LAB_0c1f2c3a;
      }
      if (param_6[3] == 3) {
        uStack_50 = 0xffffffff;
        uVar13 = uVar17;
LAB_0c1f2a7c:
        uVar1 = uStack_50;
        uVar18 = piVar2[1] & 0x7fffffff;
        if (uVar18 == 0) {
          uVar38 = FUN_0c1f21e0(param_1,uVar13,uVar30,iVar7,uVar32);
          iVar4 = (int)(uVar38 >> 0x20);
          if (iVar4 == 6) goto LAB_0c1f2d00;
          if (iVar4 != 2) goto LAB_0c1f2c3a;
          iStack_8c = 0;
          uStack_80 = 0;
        }
        else {
          uVar38 = 0x300000000;
          uStack_94 = 0;
          uStack_80 = 0;
          iStack_8c = 0;
          uVar20 = 0;
          do {
            uVar29 = uStack_80;
            uVar9 = (undefined4)(uVar38 >> 0x20);
            piVar26 = (int *)uVar38;
            iVar4 = FUN_0c1df45c(param_1,uVar13,uVar30,iVar7,0x57,iVar4,uVar20,0,0x4000);
            if (iVar4 < 0) goto LAB_0c1f2d00;
            if ((0xfffffff4ffffffff < uVar38) &&
               (iVar4 = *piVar26, *piVar26 = iVar4 + -1, iVar4 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar9,piVar26,uVar9);
              uVar9 = extraout_r1_00;
            }
            iVar4 = iVar19;
            uVar38 = FUN_0c1f21e0(param_1,uVar9,uVar30,iVar7,piVar2);
            iVar16 = (int)(uVar38 >> 0x20);
            if (iVar16 == 6) goto LAB_0c1f2d00;
            uVar27 = uStack_80;
            iVar28 = iStack_8c;
            if (iVar16 == 2) {
              uVar13 = 2;
              if (((uVar24 == 0xffffffff) || ((piVar2[1] & 0x7fffffffU) <= uVar20)) ||
                 (-1 < *(char *)((int)piVar2 + 7))) goto LAB_0c1f2b1c;
LAB_0c1f2bc0:
              uStack_4c = uVar20;
              FUN_0c1b2f20(piVar2,&uStack_4c);
              uVar13 = extraout_r1;
              uVar22 = uStack_4c;
            }
            else {
              uVar37 = FUN_0c1c7794(param_1,iVar16,uVar30,iVar7,0x57,iVar4,uVar34,0);
              iVar5 = FUN_0c1c5b3c(param_1,&uStack_48,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
              if (iVar5 != 0) goto LAB_0c1f2d00;
              if (-iStack_44 < (int)(uint)(uVar18 < uStack_48)) {
                iStack_44 = 0;
                uStack_48 = uVar18;
              }
              uVar22 = uStack_48;
              if (iStack_44 == 0 && uStack_94 == uStack_48) {
                uVar13 = uStack_48;
                if (((uVar24 != 0xffffffff) && (uVar20 < (piVar2[1] & 0x7fffffffU))) &&
                   (*(char *)((int)piVar2 + 7) < '\0')) goto LAB_0c1f2bc0;
LAB_0c1f2b1c:
                uVar22 = uVar20 + 1;
              }
              else {
                uVar37 = FUN_0c1d8fac(param_1,piVar2,uStack_94,uVar20);
                iVar5 = (int)((ulonglong)uVar37 >> 0x20);
                if (iVar5 == 6) goto LAB_0c1f2d00;
                uVar27 = uStack_80 + 1;
                iVar28 = iStack_8c + (uint)(0xfffffffe < uStack_80);
                if (iStack_8c == (int)uStack_80 >> 0x1f) {
                  iVar4 = 0;
                  uVar13 = uStack_80;
                }
                else {
                  uVar40 = FUN_0c67de50(uStack_80,iStack_8c);
                  uVar20 = (uint)((ulonglong)uVar40 >> 0x20);
                  uVar13 = (uint)uVar40;
                  uVar15 = uVar20 & 0x7fffffff;
                  iVar5 = (0x7ff00000 - uVar15) - (uint)(uVar13 != 0);
                  if (uVar15 < 0x7ff00000 || 0x7ff00000 - uVar15 < (uint)(uVar13 == 0)) {
                    iVar4 = uVar20 + 0x8007fff4;
                  }
                  else {
                    uVar13 = 0;
                    iVar4 = -0xc;
                  }
                }
                iVar5 = FUN_0c1c9408(param_1,iVar5,piVar23,uVar17,uVar13,iVar4,uVar37,0x4007);
                if (iVar5 < 0) goto LAB_0c1f2d00;
                if (iVar28 == 0 && uVar27 == uVar1) goto LAB_0c1f2c3a;
                uStack_94 = uVar22;
                iVar5 = FUN_0c1c7df4(param_1,&uStack_40,(int)uVar38,iVar16);
                if (iVar5 != 0) goto LAB_0c1f2d00;
                uVar13 = iStack_3c - (uint)(uStack_40 < 2);
                if ((int)(uint)(uStack_40 < 2) <= iStack_3c) {
                  uVar20 = uStack_80 + uStack_40;
                  iVar5 = iStack_3c + (uint)CARRY4(uStack_80,uStack_40);
                  uStack_80 = 1;
                  iVar25 = 0;
                  uVar13 = uVar29;
                  do {
                    uVar39 = FUN_0c1d6dc8(param_1,uVar13,(int)uVar38,iVar16,uStack_80,iVar25);
                    uVar9 = (undefined4)(uVar39 >> 0x20);
                    piVar26 = (int *)uVar39;
                    uVar37 = FUN_0c1bdc28(param_1,uVar9,piVar26,uVar9,0);
                    iVar4 = (int)((ulonglong)uVar37 >> 0x20);
                    iVar11 = iVar4;
                    if ((0xfffffff4ffffffff < uVar39) &&
                       (iVar21 = *piVar26, *piVar26 = iVar21 + -1, iVar21 + -1 < 1)) {
                      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar26,uVar9);
                      iVar11 = extraout_r1_01;
                    }
                    if (iVar4 == 6) goto LAB_0c1f2d00;
                    uVar29 = uVar27 + 1;
                    iVar21 = iVar28 + (uint)(0xfffffffe < uVar27);
                    if (iVar28 == (int)uVar27 >> 0x1f) {
                      iVar4 = 0;
                      uVar13 = uVar27;
                    }
                    else {
                      uVar40 = FUN_0c67de50(uVar27,iVar28);
                      uVar13 = (uint)((ulonglong)uVar40 >> 0x20);
                      uVar15 = uVar13 & 0x7fffffff;
                      iVar11 = 0x7ff00000;
                      if (uVar15 < 0x7ff00000 || 0x7ff00000 - uVar15 < (uint)((uint)uVar40 == 0)) {
                        iVar4 = uVar13 + 0x8007fff4;
                        uVar13 = (uint)uVar40;
                      }
                      else {
                        iVar4 = -0xc;
                        uVar13 = 0;
                      }
                    }
                    uVar37 = FUN_0c1c9408(param_1,iVar11,piVar23,uVar17,uVar13,iVar4,uVar37,0x4007);
                    uVar13 = (uint)((ulonglong)uVar37 >> 0x20);
                    if ((int)uVar37 < 0) goto LAB_0c1f2d00;
                    if ((uVar1 != 0) - 1 == iVar28 && uVar1 - 1 == uVar27) goto LAB_0c1f2c3a;
                    bVar31 = 0xfffffffe < uStack_80;
                    uStack_80 = uStack_80 + 1;
                    iVar25 = iVar25 + (uint)bVar31;
                    uVar27 = uVar29;
                    iVar28 = iVar21;
                  } while (iStack_8c + iVar5 != iVar21 || uVar20 != uVar29);
                }
              }
            }
            uStack_80 = uVar27;
            iStack_8c = iVar28;
            uVar20 = uVar22;
          } while (uVar22 < uVar18);
          if (uStack_94 <= uVar18) {
            uVar18 = uStack_94;
          }
        }
        uVar37 = FUN_0c1d8fac(param_1,piVar2,uVar18);
        if (((int)((ulonglong)uVar37 >> 0x20) != 6) &&
           (iVar4 = FUN_0c1c9158(param_1,(int)(uVar38 >> 0x20),piVar23,uVar17,uStack_80,iStack_8c,
                                 uVar37), -1 < iVar4)) goto LAB_0c1f2c3a;
      }
      else {
        if (0xfffffff4 < (uint)param_6[3]) {
          *(int *)param_6[2] = *(int *)param_6[2] + 1;
        }
        uVar37 = FUN_0c1c5414(param_1,&uStack_50);
        if (-1 < (int)uVar37) {
          uVar13 = (uint)((ulonglong)uVar37 >> 0x20);
          if (uStack_50 == 0) {
            uVar38 = 0x300000000;
            goto LAB_0c1f2c3a;
          }
          goto LAB_0c1f2a7c;
        }
        uVar38 = 0x300000000;
      }
LAB_0c1f2d00:
      if ((0xfffffff4ffffffff < uVar36) && (iVar4 = *piVar23, *piVar23 = iVar4 + -1, iVar4 + -1 < 1)
         ) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar38 >> 0x20),piVar23,uVar17);
      }
      uVar36 = 0x600000000;
      goto LAB_0c1f2c3a;
    }
  }
  uVar38 = 0x300000000;
  uVar36 = uVar35 & 0xffffffff00000000;
  uVar34 = 0x300000000;
LAB_0c1f2c3a:
  uVar17 = (uint)(uVar38 >> 0x20);
  piVar26 = (int *)uVar38;
  uStack_5c = (undefined4)(uVar35 >> 0x20);
  piVar23 = (int *)uVar35;
  uStack_70 = (undefined4)(uVar34 >> 0x20);
  piStack_58 = (int *)uVar34;
  if ((0xfffffff4ffffffff < uVar32) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar17,piVar2,iVar19);
  }
  if ((0xfffffff4ffffffff < uVar33) && (iVar19 = *piVar3, *piVar3 = iVar19 + -1, iVar19 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar17,piVar3,iVar6);
  }
  if ((0xfffffff4ffffffff < uVar34) &&
     (iVar19 = *piStack_58, *piStack_58 = iVar19 + -1, iVar19 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar17,piStack_58,uStack_70);
  }
  if ((0xfffffff4ffffffff < uVar35) && (iVar19 = *piVar23, *piVar23 = iVar19 + -1, iVar19 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar17,piVar23,uStack_5c);
  }
  if ((0xfffffff3 < uVar17 && uVar17 + 0xc != 0) &&
     (iVar19 = *piVar26, *piVar26 = iVar19 + -1, iVar19 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar17 + 0xc,piVar26,uVar17);
  }
  return uVar36;
}


