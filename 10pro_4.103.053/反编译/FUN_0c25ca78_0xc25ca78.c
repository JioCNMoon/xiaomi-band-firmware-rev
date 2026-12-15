// FUN_0c25ca78 @ 0xc25ca78  (thumb)

undefined4 FUN_0c25ca78(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar8;
  int *extraout_r1_02;
  undefined4 extraout_r1_03;
  int *extraout_r1_04;
  int extraout_r1_05;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *extraout_r1_06;
  int *extraout_r1_07;
  uint extraout_r1_08;
  uint extraout_r1_09;
  undefined4 extraout_r1_10;
  int extraout_r1_11;
  int *extraout_r1_12;
  int *extraout_r1_13;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int iVar23;
  int iVar24;
  undefined4 uStack_68;
  int *piStack_5c;
  uint uStack_50;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar18 = FUN_0c23f2f4();
  iVar7 = (int)(uVar18 >> 0x20);
  piVar4 = (int *)uVar18;
  uVar19 = FUN_0c2244bc(param_1,&piStack_48,piVar4);
  iVar16 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 == 0) {
    if (in_stack_00000008 == 0) {
      if (0 < in_stack_00000000) {
        if (in_stack_00000004[1] != 3) {
          uVar22 = FUN_0c21a550(param_1,0,*in_stack_00000004,in_stack_00000004[1],0);
          iVar16 = (int)(uVar22 >> 0x20);
          if (iVar16 == 6) goto LAB_0c25cb9a;
          if (*(int *)((int)uVar22 + 4) == 1) {
            uStack_50 = (uint)*(byte *)((int)uVar22 + 0x10);
          }
          else {
            uStack_50 = 0xffffffff;
          }
          goto LAB_0c25cac6;
        }
      }
      uStack_50 = 0x2c;
      uVar22 = 0x300000000;
    }
    else {
      uStack_50 = 0x2c;
      uVar22 = 0x300000000;
    }
LAB_0c25cac6:
    uStack_68 = (undefined4)(uVar22 >> 0x20);
    piStack_5c = (int *)uVar22;
    uStack_38 = 0;
    uStack_30 = 0;
    iStack_40 = param_1;
    uVar20 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11)
    ;
    uVar9 = (uint)(uVar20 >> 0x20);
    puVar5 = (undefined4 *)uVar20;
    if (puVar5 == (undefined4 *)0x0) {
      iVar16 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar16 + 0x88) == '\0') {
        *(undefined1 *)(iVar16 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar16 + 0x88) = 0;
        uVar9 = extraout_r1_08;
        if (*(code **)(iVar16 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar16 + 0xdc))(param_1);
          uVar9 = extraout_r1_09;
        }
      }
      uVar20 = (ulonglong)uVar9 << 0x20;
      uStack_30 = CONCAT44(0xffffffff,(int)uStack_30);
    }
    else {
      puVar5[2] = 0;
      puVar5[3] = 0;
      *puVar5 = 1;
      puVar5[1] = 0;
    }
    iStack_3c = (int)uVar20;
    if (iStack_44 < (int)(uint)(piStack_48 == (int *)0x0)) {
LAB_0c25d122:
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar16 = *piStack_5c, *piStack_5c = iVar16 + -1, iVar16 + -1 < 1)) {
LAB_0c25d1c0:
        iStack_3c = (int)uVar20;
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar20 >> 0x20),piStack_5c,uStack_68);
        uVar20 = CONCAT44(extraout_r1_10,iStack_3c);
      }
      iStack_3c = (int)uVar20;
      if (0xfffffff4ffffffff < uVar18) {
LAB_0c25ce9c:
        iStack_3c = (int)uVar20;
        iVar16 = *piVar4;
        *piVar4 = iVar16 + -1;
        if (iVar16 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar20 >> 0x20),piVar4,iVar7);
        }
      }
      uVar6 = FUN_0c212220(&iStack_40);
      return uVar6;
    }
    uVar1 = (undefined1)uStack_50;
    uVar2 = (undefined2)uStack_50;
    if (iVar7 != -1) {
      if (in_stack_00000008 != 0) {
        piVar14 = (int *)0x0;
        iVar16 = 0;
        do {
          iStack_3c = (int)uVar20;
          iVar13 = FUN_0c21b398(param_1,(int)(uVar20 >> 0x20),piVar14,0);
LAB_0c25d002:
          if (iVar13 == 0) goto LAB_0c25cb7a;
          uVar6 = 0;
          iVar23 = iVar13;
          iVar24 = iVar7;
          uVar20 = FUN_0c223e3c(param_1);
          iVar12 = (int)(uVar20 >> 0x20);
          piVar15 = (int *)uVar20;
          iVar11 = iVar12;
          if (0xd3 < iVar13) {
            FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar13);
            iVar11 = extraout_r1_11;
          }
          if (iVar12 == 6) goto LAB_0c25cb7a;
          if (1 < iVar12 - 2U) {
            iVar23 = 0x3a;
            uVar19 = FUN_0c25c9e0(param_1,iVar11,piVar15,iVar12,0x3a,0,0,iVar24,uVar6);
            uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if ((0xfffffff4ffffffff < uVar20) &&
               (iVar13 = *piVar15, *piVar15 = iVar13 + -1, iVar13 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar15,iVar12);
            }
            uVar19 = FUN_0c22e8f8(&iStack_40,uVar6,(int)uVar19,uVar6);
            iVar11 = (int)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) goto LAB_0c25cb7a;
          }
          uVar20 = CONCAT44(iVar11,iStack_3c);
          bVar17 = (int *)0xfffffffe < piVar14;
          piVar14 = (int *)((int)piVar14 + 1);
          iVar16 = iVar16 + (uint)bVar17;
          if (iStack_44 == iVar16 && piStack_48 == piVar14) goto LAB_0c25d122;
          if (uStack_50 == 0xffffffff) {
            piVar15 = piStack_5c;
            if ((piStack_5c[1] & 0x7fffffffU) != 0) {
              if (*(char *)((int)piStack_5c + 7) < '\0') {
                FUN_0c22e7bc(&iStack_40,piStack_5c,0,piStack_5c[1] & 0x7fffffffU,iVar23);
                piVar15 = extraout_r1_13;
              }
              else {
                FUN_0c22e870(&iStack_40,piStack_5c + 4);
                piVar15 = extraout_r1_07;
              }
            }
          }
          else {
            piVar15 = (int *)uStack_38;
            if (uStack_38._4_4_ <= (int)(int *)uStack_38) {
              uVar19 = FUN_0c22e6d4(&iStack_40,(int)(int *)uStack_38 + 1,uStack_50);
              piVar15 = (int *)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 != 0) goto LAB_0c25d098;
              piVar15 = (int *)uStack_38;
            }
            if ((int)uStack_30 == 0) {
              uStack_38 = CONCAT44(uStack_38._4_4_,(int)piVar15 + 1);
              *(undefined1 *)((int)piVar15 + iStack_3c + 0x10) = uVar1;
            }
            else {
              uStack_38 = CONCAT44(uStack_38._4_4_,(int)piVar15 + 1);
              *(undefined2 *)(iStack_3c + (int)(piVar15 + 2) * 2) = uVar2;
              piVar15 = piVar15 + 2;
            }
          }
LAB_0c25d098:
          uVar20 = CONCAT44(piVar15,iStack_3c);
        } while (-1 < (int)piVar14);
        uVar19 = FUN_0ca9d318(piVar14);
        uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
        piVar15 = (int *)uVar19;
        uVar10 = uVar9 & 0x7fffffff;
        if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(piVar15 == (int *)0x0)) {
          uVar9 = uVar9 + 0x8007fff4;
          uVar19 = FUN_0c21b398(param_1,0x7ff00000,piVar15,uVar9);
          iVar13 = (int)uVar19;
          if ((0xfffffff4 < uVar9) && (iVar11 = *piVar15, *piVar15 = iVar11 + -1, iVar11 + -1 < 1))
          {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),piVar15,
                         uVar9);
          }
        }
        else {
          iVar13 = FUN_0c21b398(param_1,0x7ff00000,0,0xfffffff4);
        }
        goto LAB_0c25d002;
      }
      piVar14 = (int *)0x0;
      iVar16 = 0;
      do {
        iStack_3c = (int)uVar20;
        iVar13 = FUN_0c21b398(param_1,(int)(uVar20 >> 0x20),piVar14,0);
LAB_0c25cf1a:
        if (iVar13 == 0) goto LAB_0c25cb7a;
        iVar11 = iVar13;
        uVar19 = FUN_0c223e3c(param_1);
        iVar23 = (int)((ulonglong)uVar19 >> 0x20);
        if (0xd3 < iVar13) {
          FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar13,(int)uVar19,iVar23,iVar11);
        }
        if (iVar23 == 6) goto LAB_0c25cb7a;
        uVar9 = iVar23 - 2;
        if (1 < uVar9) {
          uVar19 = FUN_0c22e8f8(&iStack_40,uVar9,(int)uVar19);
          uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) goto LAB_0c25cb7a;
        }
        uVar20 = CONCAT44(uVar9,iStack_3c);
        bVar17 = (int *)0xfffffffe < piVar14;
        piVar14 = (int *)((int)piVar14 + 1);
        iVar16 = iVar16 + (uint)bVar17;
        if (iStack_44 == iVar16 && piStack_48 == piVar14) goto LAB_0c25d122;
        if (uStack_50 == 0xffffffff) {
          piVar15 = piStack_5c;
          if ((piStack_5c[1] & 0x7fffffffU) != 0) {
            if (*(char *)((int)piStack_5c + 7) < '\0') {
              FUN_0c22e7bc(&iStack_40,piStack_5c,0,piStack_5c[1] & 0x7fffffffU);
              piVar15 = extraout_r1_12;
            }
            else {
              FUN_0c22e870(&iStack_40,piStack_5c + 4);
              piVar15 = extraout_r1_06;
            }
          }
        }
        else {
          piVar15 = (int *)uStack_38;
          if (uStack_38._4_4_ <= (int)(int *)uStack_38) {
            uVar19 = FUN_0c22e6d4(&iStack_40,(int)(int *)uStack_38 + 1,uStack_50);
            piVar15 = (int *)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) goto LAB_0c25cf90;
            piVar15 = (int *)uStack_38;
          }
          if ((int)uStack_30 == 0) {
            uStack_38 = CONCAT44(uStack_38._4_4_,(int)piVar15 + 1);
            *(undefined1 *)((int)piVar15 + iStack_3c + 0x10) = uVar1;
          }
          else {
            uStack_38 = CONCAT44(uStack_38._4_4_,(int)piVar15 + 1);
            *(undefined2 *)(iStack_3c + (int)(piVar15 + 2) * 2) = uVar2;
            piVar15 = piVar15 + 2;
          }
        }
LAB_0c25cf90:
        uVar20 = CONCAT44(piVar15,iStack_3c);
      } while (-1 < (int)piVar14);
      uVar19 = FUN_0ca9d318(piVar14);
      uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
      piVar15 = (int *)uVar19;
      uVar10 = uVar9 & 0x7fffffff;
      iVar13 = (0x7ff00000 - uVar10) - (uint)(piVar15 != (int *)0x0);
      if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(piVar15 == (int *)0x0)) {
        iVar13 = FUN_0c21b398(param_1,iVar13);
        if ((0xfffffff4 < uVar9 + 0x8007fff4) &&
           (iVar11 = *piVar15, *piVar15 = iVar11 + -1, iVar11 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        }
      }
      else {
        iVar13 = FUN_0c21b398(param_1,iVar13,0,0xfffffff4);
      }
      goto LAB_0c25cf1a;
    }
    piVar14 = (int *)0x0;
    uVar20 = uVar20 & 0xffffffff00000000;
    iVar16 = 0;
LAB_0c25cb26:
    do {
      uVar6 = (undefined4)(uVar20 >> 0x20);
      uVar9 = (uint)uVar20;
      if (uVar9 < (uint)piVar4[10]) {
        switch(*(undefined2 *)((int)piVar4 + 6)) {
        case 2:
        case 8:
          iVar13 = piVar4[9] + uVar9 * 8;
          uVar10 = *(uint *)(iVar13 + 4);
          piVar15 = *(int **)(piVar4[9] + uVar9 * 8);
          lVar21 = CONCAT44(iVar13,piVar15);
          if (uVar10 < 0xfffffff5) goto LAB_0c25cbee;
          *piVar15 = *piVar15 + 1;
          uVar9 = uVar10;
          if (in_stack_00000008 == 0) goto LAB_0c25cc00;
          lVar21 = FUN_0c25c9e0(param_1,iVar13,piVar15,uVar10,0x3a,0,0);
          goto LAB_0c25cd12;
        default:
          goto LAB_0c25cbb8;
        case 0x15:
        case 0x17:
          uVar10 = 0;
          lVar3 = CONCAT44(uVar6,(uint)*(byte *)(piVar4[9] + uVar9));
          goto joined_r0x0c25ccae;
        case 0x16:
          uVar10 = 0;
          lVar3 = CONCAT44(uVar6,(int)*(char *)(piVar4[9] + uVar9));
          goto joined_r0x0c25ccae;
        case 0x18:
          uVar10 = 0;
          lVar3 = CONCAT44(uVar6,(int)*(short *)(piVar4[9] + uVar9 * 2));
          goto joined_r0x0c25ccae;
        case 0x19:
          uVar10 = 0;
          lVar3 = CONCAT44(uVar6,(uint)*(ushort *)(piVar4[9] + uVar9 * 2));
          goto joined_r0x0c25ccae;
        case 0x1a:
          uVar10 = 0;
          lVar3 = CONCAT44(uVar6,*(undefined4 *)(piVar4[9] + uVar9 * 4));
          goto joined_r0x0c25ccae;
        case 0x1b:
          iVar13 = *(int *)(piVar4[9] + uVar9 * 4);
          lVar3 = CONCAT44(uVar6,iVar13);
          if (-1 < iVar13) {
            uVar10 = 0;
            goto joined_r0x0c25ccae;
          }
          uVar19 = FUN_0ca9d318();
          break;
        case 0x1c:
          uVar19 = FUN_0ca9d35c(*(undefined4 *)(piVar4[9] + uVar9 * 4));
          break;
        case 0x1d:
          uVar8 = *(uint *)(piVar4[9] + uVar9 * 8);
          lVar3 = (ulonglong)uVar8 << 0x20;
          lVar21 = CONCAT44(uVar8,uVar8);
          uVar10 = *(uint *)(piVar4[9] + uVar9 * 8 + 4);
          uVar9 = uVar10 & 0x7fffffff;
          if (0x7fefffff < uVar9 && (uint)(uVar8 == 0) <= 0x7ff00000 - uVar9) {
            uVar10 = 0xfffffff4;
            goto joined_r0x0c25ccae;
          }
          uVar10 = uVar10 + 0x8007fff4;
          goto LAB_0c25cbee;
        }
        uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
        iVar13 = (int)uVar19;
        uVar9 = uVar10 & 0x7fffffff;
        uVar8 = (0x7ff00000 - uVar9) - (uint)(iVar13 != 0);
        lVar21 = CONCAT44(uVar8,iVar13);
        if (0x7fefffff < uVar9 && (uint)(iVar13 == 0) <= 0x7ff00000 - uVar9) {
          uVar10 = 0xfffffff4;
          lVar3 = (ulonglong)uVar8 << 0x20;
          goto joined_r0x0c25ccae;
        }
        uVar10 = uVar10 + 0x8007fff4;
        goto LAB_0c25cbee;
      }
LAB_0c25cbb8:
      uVar19 = FUN_0c21b398(param_1,uVar6,uVar9,0);
LAB_0c25cbc2:
      iVar13 = (int)uVar19;
      if (iVar13 == 0) goto LAB_0c25cb7a;
      lVar21 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar4,0xffffffff,iVar13);
      uVar10 = (uint)((ulonglong)lVar21 >> 0x20);
      if (0xd3 < iVar13) {
        FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar13);
        lVar21 = CONCAT44(extraout_r1_03,(int)lVar21);
      }
LAB_0c25cbee:
      uVar6 = (undefined4)((ulonglong)lVar21 >> 0x20);
      if (uVar10 == 6) goto LAB_0c25cb7a;
      lVar3 = lVar21;
      if (1 < uVar10 - 2) {
joined_r0x0c25ccae:
        piVar15 = (int *)lVar3;
        uVar9 = uVar10;
        lVar21 = lVar3;
        if (in_stack_00000008 != 0) {
          lVar21 = FUN_0c25c9e0(param_1,(int)((ulonglong)lVar3 >> 0x20),piVar15,uVar10,0x3a,0,0);
          uVar9 = (uint)((ulonglong)lVar21 >> 0x20);
          if (0xfffffff4 < uVar10) {
LAB_0c25cd12:
            uVar9 = (uint)((ulonglong)lVar21 >> 0x20);
            uVar6 = (undefined4)lVar21;
            iVar13 = *piVar15 + -1;
            lVar21 = CONCAT44(iVar13,uVar6);
            *piVar15 = iVar13;
            if (iVar13 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar10);
              lVar21 = CONCAT44(extraout_r1_01,uVar6);
            }
          }
        }
LAB_0c25cc00:
        uVar19 = FUN_0c22e8f8(&iStack_40,(int)((ulonglong)lVar21 >> 0x20),(int)lVar21,uVar9);
        uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 != 0) goto LAB_0c25cb7a;
      }
      bVar17 = (int *)0xfffffffe < piVar14;
      piVar14 = (int *)((int)piVar14 + 1);
      iVar16 = iVar16 + (uint)bVar17;
      if (iVar16 == iStack_44 && piVar14 == piStack_48) {
        uVar20 = CONCAT44(uVar6,iStack_3c);
        if ((uVar22 < 0xfffffff500000000) ||
           (iVar16 = *piStack_5c, *piStack_5c = iVar16 + -1, uVar20 = CONCAT44(uVar6,iStack_3c),
           0 < iVar16 + -1)) goto LAB_0c25ce9c;
        goto LAB_0c25d1c0;
      }
      if (uStack_50 == 0xffffffff) {
        piVar15 = piStack_5c;
        if ((piStack_5c[1] & 0x7fffffffU) != 0) {
          if (*(char *)((int)piStack_5c + 7) < '\0') {
            FUN_0c22e7bc(&iStack_40,piStack_5c,0,piStack_5c[1] & 0x7fffffffU);
            piVar15 = extraout_r1_04;
          }
          else {
            FUN_0c22e870(&iStack_40,piStack_5c + 4);
            piVar15 = extraout_r1_02;
          }
        }
      }
      else {
        piVar15 = (int *)uStack_38;
        if (uStack_38._4_4_ <= (int)(int *)uStack_38) {
          uVar19 = FUN_0c22e6d4(&iStack_40,(int)(int *)uStack_38 + 1,uStack_50);
          piVar15 = (int *)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) goto LAB_0c25cc4c;
          piVar15 = (int *)uStack_38;
        }
        if ((int)uStack_30 == 0) {
          uStack_38 = CONCAT44(uStack_38._4_4_,(int)piVar15 + 1);
          *(undefined1 *)((int)piVar15 + iStack_3c + 0x10) = uVar1;
        }
        else {
          uStack_38 = CONCAT44(uStack_38._4_4_,(int)piVar15 + 1);
          *(undefined2 *)(iStack_3c + (int)(piVar15 + 2) * 2) = uVar2;
          piVar15 = piVar15 + 2;
        }
      }
LAB_0c25cc4c:
      uVar20 = CONCAT44(piVar15,piVar14);
      if ((int)piVar14 < 0) {
        uVar20 = FUN_0ca9d318(piVar14);
        uVar9 = (uint)(uVar20 >> 0x20);
        piVar15 = (int *)uVar20;
        if ((uVar9 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar9 & 0x7fffffff) < (uint)(piVar15 == (int *)0x0)) {
          uVar10 = uVar9 + 0x8007fff4;
          if (uVar10 == 0) goto LAB_0c25cb26;
          uVar19 = FUN_0c21b398(param_1,uVar9,piVar15,uVar10);
          if ((0xfffffff4 < uVar10) && (iVar13 = *piVar15, *piVar15 = iVar13 + -1, iVar13 + -1 < 1))
          {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar10);
            uVar19 = CONCAT44(extraout_r1_00,(int)uVar19);
          }
        }
        else {
          uVar19 = FUN_0c21b398(param_1,uVar9,0,0xfffffff4);
        }
        goto LAB_0c25cbc2;
      }
    } while( true );
  }
  goto LAB_0c25cb9a;
LAB_0c25cb7a:
  (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
  iVar16 = extraout_r1;
  if ((0xfffffff4ffffffff < uVar22) &&
     (iVar13 = *piStack_5c, *piStack_5c = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piStack_5c,uStack_68);
    iVar16 = extraout_r1_05;
  }
LAB_0c25cb9a:
  if ((0xfffffff4ffffffff < uVar18) && (iVar13 = *piVar4, *piVar4 = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar4,iVar7);
  }
  return 0;
}


