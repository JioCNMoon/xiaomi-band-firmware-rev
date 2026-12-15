// FUN_0c24ad90 @ 0xc24ad90  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c24ad90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 *param_6,uint param_7)

{
  sbyte sVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar7;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint extraout_r1_13;
  uint extraout_r1_14;
  uint extraout_r1_15;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  bool bVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 in_stack_ffffff78;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar16 = param_6[1];
  uVar14 = (uint)*(byte *)(param_7 + 0x2cd8ae23);
  piVar11 = (int *)*param_6;
  if (iVar16 != -1) {
    uVar21 = FUN_0c22b9a4(param_1,&uStack_38,piVar11,iVar16);
    uVar6 = uStack_38;
    if ((int)uVar21 != 0) {
      return 0x600000000;
    }
    uVar21 = FUN_0c23cd10(param_1,(int)((ulonglong)uVar21 >> 0x20),0,3,uStack_38 << uVar14,
                          uStack_34 << uVar14 | uStack_38 << (uVar14 - 0x20 & 0xff) |
                          uStack_38 >> (0x20 - uVar14 & 0xff),0x13,0,0xc20fdfd,0,1);
    uVar14 = (uint)((ulonglong)uVar21 >> 0x20);
    if (uVar14 == 6) {
      return 0x600000000;
    }
    uStack_30 = 0;
    uStack_2c = 0;
    uVar13 = 0;
LAB_0c24afe0:
    iVar8 = (int)uVar21;
    uVar19 = FUN_0c23cc38(param_1,(int)((ulonglong)uVar21 >> 0x20),param_3,param_4,param_7);
    iVar16 = (int)uVar19;
    if ((int)(uVar19 >> 0x20) == 6) {
      FUN_0c214a60(param_1,6,iVar8,uVar14);
      return 0x600000000;
    }
    sVar1 = *(sbyte *)(*(ushort *)(iVar16 + 6) + 0x2cd8ae23);
    uVar21 = FUN_0c23011c(param_1,0x18);
    piVar11 = (int *)uVar21;
    if (piVar11 != (int *)0x0) {
      iVar9 = *(int *)(iVar8 + 0x20);
      piVar11[3] = iVar8;
      piVar11[5] = uVar6 << sVar1;
      piVar11[2] = iVar16;
      piVar11[4] = uVar13;
      iVar8 = *(int *)(iVar9 + 0xc);
      *(int **)(iVar8 + 4) = piVar11;
      *piVar11 = iVar8;
      piVar11[1] = iVar9 + 0xc;
      *(int **)(iVar9 + 0xc) = piVar11;
      *(int **)(iVar16 + 0x20) = piVar11;
      *(uint *)(iVar16 + 0x28) = uVar6;
      *(uint *)(iVar16 + 0x24) = *(int *)(iVar9 + 8) + uVar13;
      return uVar19;
    }
    FUN_0c214a60(param_1,(int)((ulonglong)uVar21 >> 0x20),iVar8,uVar14);
    uVar6 = extraout_r1_02;
    goto LAB_0c24b1e8;
  }
  if (*(ushort *)((int)piVar11 + 6) - 0x13 < 2) {
    puVar17 = (uint *)piVar11[8];
    iVar16 = FUN_0c22b9a4(param_1,&uStack_30,param_6[2],param_6[3]);
    uVar6 = uStack_2c;
    uVar13 = uStack_30;
    if (iVar16 != 0) {
      return 0x600000000;
    }
    if ((char)puVar17[1] != '\0') {
code_r0x0c22687c:
      uVar19 = FUN_0c226198(param_1,4,0x2cbe23f8);
      return uVar19;
    }
    uVar2 = (1 << uVar14) - 1;
    if ((uVar2 & uStack_30) == 0 && (uStack_2c & (int)uVar2 >> 0x1f) == 0) {
      uVar10 = *puVar17;
      uVar5 = (int)uVar10 >> 0x1f;
      if (uStack_2c < uVar5 || uVar5 - uStack_2c < (uint)(uStack_30 <= uVar10)) {
        if (param_6[5] == 3) {
          if ((uVar2 & uVar10) != 0) {
LAB_0c24b536:
            uVar7 = 0x2cd026e0;
            goto LAB_0c24b478;
          }
          uStack_34 = (uVar5 - uStack_2c) - (uint)(uVar10 < uStack_30);
          uStack_38 = uVar10 - uStack_30 >> uVar14 | uStack_34 << (0x20 - uVar14 & 0xff) |
                      uStack_34 >> (uVar14 - 0x20 & 0xff);
          uStack_34 = uStack_34 >> uVar14;
        }
        else {
          iVar16 = FUN_0c22b9a4(param_1,&uStack_38,param_6[4],param_6[5]);
          if (iVar16 != 0) {
            return 0x600000000;
          }
          if ((char)puVar17[1] != '\0') goto code_r0x0c22687c;
          uVar5 = *puVar17;
          uVar6 = uVar6 + (uStack_34 << uVar14 | uStack_38 << (uVar14 - 0x20 & 0xff) |
                          uStack_38 >> (0x20 - uVar14 & 0xff)) +
                          (uint)CARRY4(uStack_38 << uVar14,uVar13);
          if ((uint)((int)uVar5 >> 0x1f) <= uVar6 &&
              (uint)((uStack_38 << uVar14) + uVar13 <= uVar5) <= ((int)uVar5 >> 0x1f) - uVar6)
          goto LAB_0c24b536;
        }
        piVar11 = (int *)*param_6;
        uVar14 = param_6[1];
        uVar6 = uStack_38;
        uVar21 = CONCAT44(uVar5,piVar11);
        if (0xfffffff4 < uVar14) {
          *piVar11 = *piVar11 + 1;
          uVar21 = CONCAT44(uVar5,piVar11);
        }
        goto LAB_0c24afe0;
      }
    }
    uVar7 = 0x2cbe2bd0;
LAB_0c24b478:
    uVar19 = FUN_0c226198(param_1,1,uVar7);
    return uVar19;
  }
  uVar7 = (undefined4)((ulonglong)in_stack_ffffff78 >> 0x20);
  if (*(ushort *)((int)piVar11 + 6) - 0x15 < 9) {
    uVar19 = FUN_0c23cc38();
    iVar16 = (int)(uVar19 >> 0x20);
    uVar13 = (uint)uVar19;
    if (iVar16 == 6) {
      return uVar19;
    }
    iVar9 = piVar11[8];
    iVar8 = *(int *)(iVar9 + 0xc);
    iVar15 = *(int *)(iVar8 + 0x20);
    if (*(char *)(iVar15 + 4) == '\0') {
      uVar2 = piVar11[10];
      if (*(char *)(iVar15 + 5) == '\0') {
        uVar20 = FUN_0c228880(param_1,0,iVar8,0xffffffff,0x300000000);
        uVar6 = (uint)(uVar20 >> 0x20);
        piVar12 = (int *)uVar20;
        if (uVar6 == 6) goto LAB_0c24b1e8;
        uVar5 = uVar2 >> (0x20 - uVar14 & 0xff);
        uVar21 = FUN_0c23cd10(param_1,uVar5,piVar12,uVar6,uVar2 << uVar14,
                              uVar2 << (uVar14 - 0x20 & 0xff) | uVar5,0x13,0,0xc20fdfd,0,1);
        iStack_48 = (int)((ulonglong)uVar21 >> 0x20);
        if ((0xfffffff4ffffffff < uVar20) &&
           (iVar8 = *piVar12, *piVar12 = iVar8 + -1, iVar8 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iStack_48,piVar12);
          uVar21 = CONCAT44(extraout_r1_04,(int)uVar21);
        }
      }
      else {
        uVar21 = FUN_0c23cd10(param_1,*(char *)(iVar15 + 5),0,3,uVar2 << uVar14,
                              uVar2 << (uVar14 - 0x20 & 0xff) | uVar2 >> (0x20 - uVar14 & 0xff),0x13
                              ,0,0xc20fdfd,0,1);
        iStack_48 = (int)((ulonglong)uVar21 >> 0x20);
      }
      uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar14 = (uint)uVar21;
      if (iStack_48 != 6) {
        if (*(char *)(*(int *)(*(int *)(piVar11[8] + 0xc) + 0x20) + 4) == '\0') {
          if ((iStack_48 == -1) && (*(short *)(uVar14 + 6) == 0x13)) {
            puStack_50 = *(undefined4 **)(uVar14 + 0x20);
          }
          else {
            puStack_50 = (undefined4 *)0x0;
          }
          sVar1 = *(sbyte *)(*(ushort *)(uVar13 + 6) + 0x2cd8ae23);
          uVar21 = FUN_0c23011c(param_1,0x18);
          puVar17 = (uint *)uVar21;
          if (puVar17 != (uint *)0x0) {
            iVar8 = *(int *)(uVar14 + 0x20);
            puVar17[3] = uVar14;
            uVar14 = 0;
            puVar17[5] = uVar2 << sVar1;
            puVar17[2] = uVar13;
            puVar17[4] = 0;
            uVar6 = *(uint *)(iVar8 + 0xc);
            *(uint **)(uVar6 + 4) = puVar17;
            *puVar17 = uVar6;
            puVar17[1] = (uint)(iVar8 + 0xc);
            *(uint **)(iVar8 + 0xc) = puVar17;
            *(uint **)(uVar13 + 0x20) = puVar17;
            *(uint *)(uVar13 + 0x28) = uVar2;
            *(undefined4 *)(uVar13 + 0x24) = *(undefined4 *)(iVar8 + 8);
            if (param_7 == *(ushort *)((int)piVar11 + 6)) {
              func_0x0c595e30(puStack_50[2],*(int *)(iVar15 + 8) + *(int *)(iVar9 + 0x10),
                              *puStack_50);
              return uVar19;
            }
            if (uVar2 == 0) {
              return uVar19;
            }
            iVar8 = 0;
            do {
              if ((int)uVar14 < 0) {
                uVar21 = FUN_0ca9d318(uVar14);
                uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                uVar5 = (uint)uVar21;
                iVar9 = uVar6 + 0x8007fff4;
                if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
                    0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(uVar5 == 0)) {
                  uVar21 = FUN_0c2242c0(param_1,uVar6,piVar11,0xffffffff,uVar5);
                  uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                  goto joined_r0x0c24af06;
                }
                uVar21 = FUN_0c2242c0(param_1,uVar6,piVar11,0xffffffff,0);
                uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                if (uVar6 == 6) goto LAB_0c24b1e8;
                uVar5 = 0;
                iVar9 = -0xc;
              }
              else {
                uVar21 = FUN_0c2242c0(param_1,uVar6,piVar11,0xffffffff,uVar14);
                uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                iVar9 = iVar8;
                uVar5 = uVar14;
joined_r0x0c24af06:
                if (uVar6 == 6) goto LAB_0c24b1e8;
              }
              uVar21 = FUN_0c23b740(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar13,iVar16,uVar5,
                                    iVar9,uVar21,0x4000);
              uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
              if ((int)uVar21 < 0) goto LAB_0c24b1e8;
              bVar18 = 0xfffffffe < uVar14;
              uVar14 = uVar14 + 1;
              iVar8 = iVar8 + (uint)bVar18;
              if (iVar8 == 0 && uVar2 == uVar14) {
                return uVar19;
              }
            } while( true );
          }
          FUN_0c214a60(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar14,iStack_48);
          uVar6 = extraout_r1_14;
        }
        else {
          FUN_0c214a60(param_1,uVar6,uVar14,iStack_48);
          FUN_0c22687c(param_1,0x2cbe23f8);
          uVar6 = extraout_r1_05;
        }
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe23f8);
      uVar6 = extraout_r1_03;
    }
    goto LAB_0c24b1e8;
  }
  uVar19 = FUN_0c23cc38();
  iVar9 = (int)(uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  if (iVar9 == 6) {
    return 0x600000000;
  }
  uVar20 = FUN_0c223e3c(param_1,iVar9,piVar11,0xffffffff,200,uVar7,piVar11,0xffffffff,0);
  uVar13 = (uint)(uVar20 >> 0x20);
  piVar12 = (int *)uVar20;
  uVar6 = uVar13;
  if (uVar13 == 6) goto LAB_0c24b1e8;
  if (uVar13 - 2 < 2) {
    uVar21 = FUN_0c2244bc(param_1,&uStack_30,piVar11,0xffffffff);
    uVar2 = uStack_30;
    uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
      piStack_40 = (int *)uStack_2c;
      *piVar11 = *piVar11 + 1;
      uVar6 = uStack_30 << (uVar14 - 0x20 & 0xff);
      uVar21 = FUN_0c23cd10(param_1,uVar6,0,3,uStack_30 << uVar14,
                            uStack_2c << uVar14 | uVar6 | uStack_30 >> (0x20 - uVar14 & 0xff),0x13,0
                            ,0xc20fdfd,0,1);
      uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar20 = CONCAT44(0xffffffff,piVar11);
      uVar22 = CONCAT44(0xffffffff,piVar11);
      if (uVar6 != 6) {
LAB_0c24b318:
        iVar16 = (int)uVar21;
        uStack_54 = (undefined4)(uVar22 >> 0x20);
        piVar12 = (int *)uVar22;
        sVar1 = *(sbyte *)(*(ushort *)(iVar8 + 6) + 0x2cd8ae23);
        uVar26 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,0x18);
        uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
        piVar11 = (int *)uVar26;
        if (piVar11 != (int *)0x0) {
          uVar6 = *(uint *)(iVar16 + 0x20);
          uVar14 = 0;
          piVar11[5] = uVar2 << sVar1;
          piVar11[3] = iVar16;
          piVar11[2] = iVar8;
          piVar11[4] = 0;
          iVar16 = *(int *)(uVar6 + 0xc);
          *(int **)(iVar16 + 4) = piVar11;
          *piVar11 = iVar16;
          piVar11[1] = (int)(uVar6 + 0xc);
          *(int **)(uVar6 + 0xc) = piVar11;
          *(int **)(iVar8 + 0x20) = piVar11;
          *(uint *)(iVar8 + 0x28) = uVar2;
          *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(uVar6 + 8);
          if ((int)(uint)(uVar2 == 0) <= (int)piStack_40) {
            do {
              if ((int)uVar14 < 0) {
                uVar21 = FUN_0ca9d318(uVar14);
                uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                uVar13 = (uint)uVar21;
                iVar16 = uVar6 + 0x8007fff4;
                if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
                    0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(uVar13 == 0)) {
                  uVar21 = FUN_0c2242c0(param_1,uVar6,piVar12,uStack_54,uVar13);
                  uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                  goto joined_r0x0c24b3a8;
                }
                uVar21 = FUN_0c2242c0(param_1,uVar6,piVar12,uStack_54,0);
                uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                if (uVar6 == 6) goto LAB_0c24b410;
                uVar13 = 0;
                iVar16 = -0xc;
              }
              else {
                uVar21 = FUN_0c2242c0(param_1,uVar6,piVar12,uStack_54,uVar14,0);
                uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
                iVar16 = 0;
                uVar13 = uVar14;
joined_r0x0c24b3a8:
                if (uVar6 == 6) goto LAB_0c24b410;
              }
              uVar21 = FUN_0c23b740(param_1,(int)((ulonglong)uVar21 >> 0x20),iVar8,iVar9,uVar13,
                                    iVar16,uVar21,0x4000);
              uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
              uVar14 = uVar14 + 1;
              if ((int)uVar21 < 0) goto LAB_0c24b410;
            } while (-(int)piStack_40 < (int)(uint)(uVar14 < uVar2));
          }
          if (uVar22 < 0xfffffff500000000) {
            return uVar19;
          }
          iVar16 = *piVar12;
          *piVar12 = iVar16 + -1;
          if (iVar16 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar12,uStack_54);
            return uVar19;
          }
          return uVar19;
        }
        iVar8 = *(int *)(param_1 + 0x10);
        if (*(char *)(iVar8 + 0x88) == '\0') {
          *(undefined1 *)(iVar8 + 0x88) = 1;
          FUN_0c22c384(param_1,0x2cbf6e20);
          *(undefined1 *)(iVar8 + 0x88) = 0;
          uVar7 = extraout_r1_09;
          if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar8 + 0xdc))(param_1,extraout_r1_09,iVar16);
            uVar7 = extraout_r1_10;
          }
        }
        FUN_0c214a60(param_1,uVar7,iVar16,(int)((ulonglong)uVar21 >> 0x20));
        uVar6 = extraout_r1_06;
LAB_0c24b410:
        uVar20 = uVar22;
        if (uVar22 < 0xfffffff500000000) goto LAB_0c24b1e8;
      }
      piVar11 = (int *)uVar20;
      iVar16 = *piVar11;
      *piVar11 = iVar16 + -1;
      if (iVar16 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar11,(int)(uVar20 >> 0x20));
        uVar6 = extraout_r1_01;
      }
    }
    goto LAB_0c24b1e8;
  }
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar22 = FUN_0c2473f0(param_1);
  uVar5 = (uint)(uVar22 >> 0x20);
  piVar3 = (int *)uVar22;
  uVar6 = uVar5;
  if (uVar5 != 6) {
    uVar23 = FUN_0c21b9d8(param_1,uVar5,piVar12,uVar13,piVar11,0xffffffff,0x300000000,0,0,2);
    uVar6 = (uint)(uVar23 >> 0x20);
    piVar11 = (int *)uVar23;
    if (uVar6 != 6) {
      if (uVar6 == 0xffffffff) {
        uVar24 = FUN_0c223e3c(param_1,0xffffffff,piVar11,0xffffffff,0x6c,iVar16,piVar11,0xffffffff,0
                             );
        uVar6 = (uint)(uVar24 >> 0x20);
        uVar23 = CONCAT44(0xffffffff,piVar11);
        uVar25 = CONCAT44(0xffffffff,piVar11);
        if (uVar6 != 6) {
LAB_0c24b106:
          uVar23 = uVar25;
          uVar7 = (undefined4)(uVar23 >> 0x20);
          piStack_40 = (int *)uVar23;
          uVar10 = (uint)(uVar24 >> 0x20);
          piStack_4c = (int *)uVar24;
          uVar2 = 0;
          uVar6 = uVar10;
          while( true ) {
            uVar25 = FUN_0c2295b0(param_1,uVar6,piStack_40,uVar7,uVar24,&uStack_30);
            uVar6 = (uint)(uVar25 >> 0x20);
            piVar11 = (int *)uVar25;
            if (uVar6 == 6) break;
            if (uStack_30 != 0) {
              if ((0xfffffff4ffffffff < uVar25) &&
                 (iVar16 = *piVar11, *piVar11 = iVar16 + -1, iVar16 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar11);
                uVar6 = extraout_r1_11;
              }
              if ((0xfffffff4ffffffff < uVar24) &&
                 (iVar16 = *piStack_4c, *piStack_4c = iVar16 + -1, iVar16 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_4c,uVar10);
                uVar6 = extraout_r1_12;
              }
              if ((0xfffffff4ffffffff < uVar23) &&
                 (iVar16 = *piStack_40, *piStack_40 = iVar16 + -1, iVar16 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_40,uVar7);
                uVar6 = extraout_r1_13;
              }
              if ((0xfffffff4ffffffff < uVar20) &&
                 (iVar16 = *piVar12, *piVar12 = iVar16 + -1, iVar16 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar12,uVar13);
                uVar6 = extraout_r1_15;
              }
              piStack_40 = (int *)0x0;
              uStack_2c = 0;
              uStack_30 = uVar2;
              uVar21 = FUN_0c23cd10(param_1,uVar6,0,3,uVar2 << uVar14,
                                    uVar2 << (uVar14 - 0x20 & 0xff) |
                                    uVar2 >> (0x20 - uVar14 & 0xff),0x13,0,0xc20fdfd,0,1);
              if ((int)((ulonglong)uVar21 >> 0x20) != 6) goto LAB_0c24b318;
              uVar6 = 6;
              goto LAB_0c24b410;
            }
            iVar16 = 0;
            uVar4 = uVar2;
            if ((int)uVar2 < 0) {
              uVar21 = FUN_0ca9d3b0(uVar2,0);
              uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
              uVar4 = (uint)uVar21;
              if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
                  0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(uVar4 == 0)) {
                iVar16 = uVar6 + 0x8007fff4;
              }
              else {
                iVar16 = -0xc;
                uVar4 = 0;
              }
            }
            uVar21 = FUN_0c225a80(param_1,uVar6,piVar3,uVar5,uVar4,iVar16,uVar25,0x4007);
            uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 < 0) break;
            uVar2 = uVar2 + 1;
          }
          if ((0xfffffff4ffffffff < uVar24) &&
             (iVar16 = *piStack_4c, *piStack_4c = iVar16 + -1, iVar16 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_4c,uVar10);
            uVar6 = extraout_r1_07;
          }
LAB_0c24b19c:
          if ((uint)(uVar23 >> 0x20) < 0xfffffff5) goto LAB_0c24b1ae;
        }
        piStack_40 = (int *)uVar23;
        iVar16 = *piStack_40;
        *piStack_40 = iVar16 + -1;
        if (iVar16 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_40,(int)(uVar23 >> 0x20));
          uVar6 = extraout_r1_08;
        }
      }
      else {
        if ((0xfffffff4ffffffff < uVar23) &&
           (iVar15 = *piVar11, *piVar11 = iVar15 + -1, iVar15 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar11,uVar6);
        }
        uVar23 = FUN_0c22687c(param_1,0x2cbe2f54);
        uVar6 = (uint)(uVar23 >> 0x20);
        if (uVar6 != 6) {
          uVar24 = FUN_0c223e3c(param_1,uVar6,(int)uVar23,uVar6,0x6c,iVar16,uVar23,0);
          uVar25 = uVar23;
          if ((int)(uVar24 >> 0x20) != 6) goto LAB_0c24b106;
          uVar6 = 6;
          goto LAB_0c24b19c;
        }
      }
    }
LAB_0c24b1ae:
    if ((0xfffffff4ffffffff < uVar22) && (iVar16 = *piVar3, *piVar3 = iVar16 + -1, iVar16 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar3,uVar5);
      uVar6 = extraout_r1;
    }
  }
  if ((0xfffffff4ffffffff < uVar20) && (iVar16 = *piVar12, *piVar12 = iVar16 + -1, iVar16 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar12,uVar13);
    uVar6 = extraout_r1_00;
  }
LAB_0c24b1e8:
  uStack_3c = (undefined4)(uVar19 >> 0x20);
  piVar11 = (int *)uVar19;
  if ((0xfffffff4ffffffff < uVar19) && (iVar16 = *piVar11, *piVar11 = iVar16 + -1, iVar16 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar11,uStack_3c);
  }
  return 0x600000000;
}


