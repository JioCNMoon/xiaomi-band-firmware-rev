// FUN_0c201860 @ 0xc201860  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c201860(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
                      int *param_6,uint param_7)

{
  undefined4 uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  uint extraout_r1_09;
  uint extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  int *piStack_9c;
  int *piStack_98;
  int iStack_94;
  int *piStack_88;
  uint uStack_70;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  int *piStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  uint uStack_44;
  undefined8 uStack_40;
  
  uVar16 = CONCAT44(param_4,param_3);
  uStack_60 = 0x300000000;
  if ((param_7 & 8) == 0) {
    uVar16 = FUN_0c1e452c();
    uVar15 = FUN_0c1c7df4(param_1,&piStack_58,(int)uVar16,(int)(uVar16 >> 0x20));
    uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) goto LAB_0c2018c8;
  }
  else {
    if (param_4 < 0xfffffff5) {
      ActResBP(param_1,0x2cb3b044,0x2cb3b32c);
      return 0x600000000;
    }
    *param_3 = *param_3 + 1;
    if ((param_4 != 0xffffffff) || (8 < (ushort)(*(short *)((int)param_3 + 6) - 0x15U))) {
      ActResBP(param_1,0x2cb3b044,_FUN_0c202214);
      piStack_58 = (int *)0xffffffff;
      uStack_54 = 0xffffffff;
      uVar3 = extraout_r1_07;
      goto LAB_0c2018f0;
    }
    if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) != '\0') {
      ActResBP(param_1,0x2cb3b05c);
      piStack_58 = (int *)0xffffffff;
      uStack_54 = 0xffffffff;
      uVar3 = extraout_r1_12;
      goto LAB_0c2018f0;
    }
    piStack_58 = (int *)param_3[10];
    uStack_54 = (int)piStack_58 >> 0x1f;
    uVar3 = param_7;
    if ((int)uStack_54 < 0) goto LAB_0c2018f0;
LAB_0c2018c8:
    uVar4 = uStack_54;
    piVar11 = piStack_58;
    uVar13 = (undefined4)(uVar16 >> 0x20);
    piVar12 = (int *)uVar16;
    iVar6 = *param_6;
    if (param_5 < 2) {
      uVar15 = 0x300000000;
    }
    else {
      uVar15 = *(undefined8 *)(param_6 + 2);
    }
    if (param_6[1] != -1) goto LAB_0c2018e2;
    uVar7 = (uint)*(ushort *)(iVar6 + 6);
    if (uVar7 != 0xd) {
      if (uVar7 == 0x29) {
        if (*(char *)(*(int *)(iVar6 + 0x20) + 0x10) == '\0') goto LAB_0c2018e2;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0) {
LAB_0c2018e2:
        ActResBP(param_1,0x2cb3a944);
        uVar3 = extraout_r1;
        goto LAB_0c2018ea;
      }
    }
    switch(param_7) {
    case 0:
    case 8:
      if ((int)uStack_54 < (int)(uint)(piStack_58 == (int *)0x0)) {
        uVar22 = 0x100000001;
        goto LAB_0c201b84;
      }
      uVar4 = 1;
      uStack_68 = 1;
      piStack_64 = (int *)0x1;
      break;
    case 1:
    case 9:
      if ((int)uStack_54 < (int)(uint)(piStack_58 == (int *)0x0)) {
        uVar22 = 0x100000000;
        uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        goto LAB_0c201b84;
      }
      uVar4 = 1;
      uStack_68 = 1;
      piStack_64 = (int *)0x0;
      break;
    default:
      if ((int)uStack_54 < (int)(uint)(piStack_58 == (int *)0x0)) {
        uVar22 = 0x300000000;
        uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        goto LAB_0c201b84;
      }
      uVar4 = 3;
      uStack_68 = 3;
      piStack_64 = (int *)0x0;
      break;
    case 3:
      piStack_6c = piStack_58;
      uStack_70 = uStack_54;
      if (uStack_54 == (int)piStack_58 >> 0x1f) {
        iVar9 = 0;
      }
      else {
        uVar17 = FUN_0c67de50(piStack_58,uStack_54);
        uVar4 = (uint)((ulonglong)uVar17 >> 0x20);
        piVar2 = (int *)uVar17;
        piVar11 = (int *)0x0;
        uVar7 = uVar4 & 0x7fffffff;
        uVar3 = (0x7ff00000 - uVar7) - (uint)(piVar2 != (int *)0x0);
        if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(piVar2 == (int *)0x0)) {
          iVar9 = uVar4 + 0x8007fff4;
          piVar11 = piVar2;
        }
        else {
          iVar9 = -0xc;
        }
      }
      uVar22 = FUN_0c1eadf4(param_1,uVar3,piVar12,uVar13,piVar11,iVar9);
      if ((int)(uVar22 >> 0x20) == 6) {
        uVar3 = 6;
        goto LAB_0c2018ea;
      }
LAB_0c201e92:
      uVar3 = (uint)(uVar22 >> 0x20);
      uVar4 = uVar3;
      uStack_68 = uVar3;
      if ((int)uStack_70 < (int)(uint)(piStack_6c == (int *)0x0)) goto LAB_0c201b84;
      goto LAB_0c2019ac;
    case 4:
      uVar22 = FUN_0c1eadf4(param_1,uVar3,piVar12,uVar13,0,0);
      uVar3 = (uint)(uVar22 >> 0x20);
      if (uVar3 != 6) {
        piStack_6c = piStack_58;
        uStack_70 = uStack_54;
        goto LAB_0c201e92;
      }
      goto LAB_0c2018ea;
    case 0xb:
      uStack_44 = 0;
      piStack_6c = piStack_58;
      piStack_48 = piStack_58;
      uStack_70 = uStack_54;
      uStack_50 = uVar16;
      uVar18 = FUN_0c1f4654(param_1,2,&uStack_50);
      uVar3 = (uint)(uVar18 >> 0x20);
      if (uVar3 == 6) goto LAB_0c2018ea;
      uVar7 = uVar3;
      uStack_68 = uVar3;
      uVar22 = uVar18;
      if ((int)uVar4 < (int)(uint)(piVar11 == (int *)0x0)) goto LAB_0c201b84;
      goto LAB_0c201c64;
    case 0xc:
      **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
      uVar18 = FUN_0c1f02fc(param_1);
      uVar3 = (uint)(uVar18 >> 0x20);
      if (uVar3 == 6) goto LAB_0c2018ea;
      piStack_6c = piStack_58;
      uStack_70 = uStack_54;
      uVar7 = uStack_54;
      uStack_68 = uVar3;
      if ((int)(uint)(piStack_58 == (int *)0x0) <= (int)uStack_54) goto LAB_0c201c64;
      piStack_9c = (int *)0x0;
      goto LAB_0c202142;
    }
    uVar22 = CONCAT44(uVar3,piStack_64);
    uVar18 = CONCAT44(uVar4,piStack_64);
    piStack_6c = piStack_58;
    uStack_70 = uStack_54;
    uVar7 = uVar3;
    if ((param_7 & 8) == 0) {
LAB_0c2019ac:
      uVar3 = (uint)(uVar22 >> 0x20);
      piStack_64 = (int *)uVar22;
      piVar11 = (int *)0x0;
      uVar7 = 0;
      piStack_98 = (int *)0x0;
      iStack_94 = 0;
      do {
        uVar17 = FUN_0c1d55f8(param_1,uVar3,piVar12,uVar13,piVar11,uVar7,&uStack_60);
        uVar19 = uStack_60;
        uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
        piVar2 = (int *)(uint *)uStack_60;
        uVar1 = uStack_60._4_4_;
        uVar18 = CONCAT44(uVar4,piStack_64);
        if ((int)uVar17 < 0) goto LAB_0c201e12;
        if ((int)uVar17 == 0) goto LAB_0c201b40;
        uVar10 = uVar7;
        piVar8 = piVar11;
        if (uVar7 == (int)piVar11 >> 0x1f) {
LAB_0c2019f8:
          piStack_48 = piVar8;
          uStack_44 = uVar10;
          uStack_40 = uVar16;
          uStack_50 = uVar19;
          uVar17 = FUN_0c1bf0a8(param_1,uVar3,iVar6,0xffffffff,uVar15,0x300000000,3,&uStack_50,2);
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
        }
        else {
          uVar17 = FUN_0c67de50(piVar11,uVar7);
          uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
          piVar8 = (int *)uVar17;
          uVar5 = uVar10 & 0x7fffffff;
          uVar3 = 0x7ff00000;
          if (0x7fefffff < uVar5 && (uint)(piVar8 == (int *)0x0) <= 0x7ff00000 - uVar5) {
            uVar10 = 0xfffffff4;
            piVar8 = (int *)0x0;
            goto LAB_0c2019f8;
          }
          uVar10 = uVar10 + 0x8007fff4;
          uVar18 = CONCAT44(uVar4,piStack_64);
          if (uVar10 == 6) goto LAB_0c201e12;
          piStack_48 = piVar8;
          uStack_44 = uVar10;
          uStack_40 = uVar16;
          uStack_50 = uVar19;
          uVar17 = FUN_0c1bf0a8(param_1,0x7ff00000,iVar6,0xffffffff,uVar15,0x300000000,3,&uStack_50,
                                2);
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((0xfffffff4 < uVar10) && (iVar9 = *piVar8, *piVar8 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar8,uVar10);
            uVar17 = CONCAT44(extraout_r1_04,(int)uVar17);
          }
        }
        uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
        lVar21 = CONCAT44(uVar3,piVar11);
        piStack_88 = (int *)uVar17;
        uVar18 = CONCAT44(uVar4,piStack_64);
        if (uVar5 == 6) goto LAB_0c201e12;
        switch(param_7) {
        case 0:
        case 8:
          uVar17 = FUN_0c1b9610(param_1,uVar3,piStack_88,uVar5);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 == 0) goto LAB_0c201bca;
          break;
        case 1:
        case 9:
          uVar17 = FUN_0c1b9610(param_1,uVar3,piStack_88,uVar5);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) goto LAB_0c2021ac;
          break;
        default:
          if ((0xfffffff4 < uVar5) &&
             (iVar9 = *piStack_88, *piStack_88 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piStack_88,uVar5);
            uVar3 = extraout_r1_00;
          }
          break;
        case 3:
          uVar3 = uVar7;
          if ((int)piVar11 >> 0x1f != uVar7) {
            lVar21 = FUN_0c67de50(piVar11,uVar7);
            uVar3 = (uint)((ulonglong)lVar21 >> 0x20);
            if ((uVar3 & 0x7fffffff) < 0x7ff00000 ||
                0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)((int)lVar21 == 0)) {
              uVar3 = uVar3 + 0x8007fff4;
            }
            else {
              lVar21 = (ulonglong)uVar3 << 0x20;
              uVar3 = 0xfffffff4;
            }
          }
          uVar17 = FUN_0c1c9408(param_1,(int)((ulonglong)lVar21 >> 0x20),piStack_64,uStack_68,
                                (int)lVar21,uVar3,piStack_88,uVar5,0x4007);
          goto joined_r0x0c201b0e;
        case 4:
        case 0xc:
          uVar17 = FUN_0c1b9610(param_1,uVar3,piStack_88,uVar5);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          lVar21 = CONCAT44(uVar3,piStack_98);
          if ((int)uVar17 != 0) {
            bVar14 = (int *)0xfffffffe < piStack_98;
            if (0xfffffff4ffffffff < uVar19) {
              *piVar2 = *piVar2 + 1;
            }
            if (iStack_94 == (int)piStack_98 >> 0x1f) {
              iVar9 = 0;
            }
            else {
              lVar21 = FUN_0c67de50(piStack_98,iStack_94);
              uVar3 = (uint)((ulonglong)lVar21 >> 0x20);
              if ((uVar3 & 0x7fffffff) < 0x7ff00000 ||
                  0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)((int)lVar21 == 0)) {
                iVar9 = uVar3 + 0x8007fff4;
              }
              else {
                lVar21 = (ulonglong)uVar3 << 0x20;
                iVar9 = -0xc;
              }
            }
            uVar17 = FUN_0c1c9408(param_1,(int)((ulonglong)lVar21 >> 0x20),piStack_64,uStack_68,
                                  (int)lVar21,iVar9,uVar19,0x4007);
            piStack_98 = (int *)((int)piStack_98 + 1);
            iStack_94 = iStack_94 + (uint)bVar14;
            goto joined_r0x0c201b0e;
          }
          break;
        case 0xb:
          uVar17 = FUN_0c1df9b0(param_1,uVar3,piStack_64,uStack_68,piVar11,0,piStack_88,uVar5,0x4000
                               );
joined_r0x0c201b0e:
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          uVar18 = CONCAT44(uVar4,piStack_64);
          if ((int)uVar17 < 0) goto LAB_0c201e12;
        }
        if ((0xfffffff4ffffffff < uVar19) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar2,uVar1);
          uVar3 = extraout_r1_09;
        }
        uStack_60 = 0x300000000;
LAB_0c201b40:
        bVar14 = (int *)0xfffffffe < piVar11;
        piVar11 = (int *)((int)piVar11 + 1);
        uVar7 = uVar7 + bVar14;
        piStack_9c = piStack_98;
      } while ((int)((uVar7 - uStack_70) - (uint)(piVar11 < piStack_6c)) < 0 !=
               (SBORROW4(uVar7,uStack_70) !=
               SBORROW4(uVar7 - uStack_70,(uint)(piVar11 < piStack_6c))));
    }
    else {
LAB_0c201c64:
      uVar3 = uVar7;
      piStack_64 = (int *)uVar18;
      piVar11 = (int *)0x0;
      uVar4 = 0;
      piStack_9c = (int *)0x0;
      iStack_94 = 0;
      do {
        uVar19 = FUN_0c1d6dc8(param_1,uVar3,piVar12,uVar13,piVar11,uVar4);
        uVar7 = (uint)(uVar19 >> 0x20);
        piVar2 = (int *)uVar19;
        uVar3 = uVar7;
        uStack_60 = uVar19;
        if (uVar7 == 6) goto LAB_0c201e12;
        uVar10 = uVar4;
        piVar8 = piVar11;
        if (uVar4 == (int)piVar11 >> 0x1f) {
LAB_0c201caa:
          piStack_48 = piVar8;
          uStack_44 = uVar10;
          uStack_50 = uVar19;
          uStack_40 = uVar16;
          uVar17 = FUN_0c1bf0a8(param_1,uVar3,iVar6,0xffffffff,uVar15,0x300000000,3,&uStack_50,2);
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
        }
        else {
          uVar17 = FUN_0c67de50(piVar11,uVar4);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          piVar8 = (int *)uVar17;
          if (0x7fefffff < (uVar3 & 0x7fffffff) &&
              (uint)(piVar8 == (int *)0x0) <= 0x7ff00000 - (uVar3 & 0x7fffffff)) {
            uVar10 = 0xfffffff4;
            piVar8 = (int *)0x0;
            goto LAB_0c201caa;
          }
          uVar10 = uVar3 + 0x8007fff4;
          if (uVar10 == 6) goto LAB_0c201e12;
          piStack_48 = piVar8;
          uStack_44 = uVar10;
          uStack_50 = uVar19;
          uStack_40 = uVar16;
          uVar17 = FUN_0c1bf0a8(param_1,uVar3,iVar6,0xffffffff,uVar15,0x300000000,3,&uStack_50,2);
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((0xfffffff4 < uVar10) && (iVar9 = *piVar8, *piVar8 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar8,uVar10);
            uVar17 = CONCAT44(extraout_r1_05,(int)uVar17);
          }
        }
        uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
        piStack_88 = (int *)uVar17;
        if (uVar5 == 6) goto LAB_0c201e12;
        switch(param_7) {
        case 0:
        case 8:
          uVar17 = FUN_0c1b9610(param_1,uVar3,piStack_88,uVar5);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 == 0) goto LAB_0c201bca;
          break;
        case 1:
        case 9:
          uVar17 = FUN_0c1b9610(param_1,uVar3,piStack_88,uVar5);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) goto LAB_0c2021ac;
          break;
        default:
          if ((0xfffffff4 < uVar5) &&
             (iVar9 = *piStack_88, *piStack_88 = iVar9 + -1, iVar9 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piStack_88,uVar5);
            uVar3 = extraout_r1_02;
          }
          break;
        case 3:
          uVar10 = uVar4;
          lVar21 = CONCAT44(uVar3,piVar11);
          if ((int)piVar11 >> 0x1f != uVar4) {
            lVar20 = FUN_0c67de50(piVar11,uVar4);
            uVar10 = (uint)((ulonglong)lVar20 >> 0x20);
            lVar21 = (ulonglong)uVar10 << 0x20;
            if ((uVar10 & 0x7fffffff) < 0x7ff00000 ||
                0x7ff00000 - (uVar10 & 0x7fffffff) < (uint)((int)lVar20 == 0)) {
              uVar10 = uVar10 + 0x8007fff4;
              lVar21 = lVar20;
            }
            else {
              uVar10 = 0xfffffff4;
            }
          }
          uVar17 = FUN_0c1c9408(param_1,(int)((ulonglong)lVar21 >> 0x20),piStack_64,uStack_68,
                                (int)lVar21,uVar10,piStack_88,uVar5,0x4007);
          goto joined_r0x0c201d72;
        case 4:
        case 0xc:
          uVar17 = FUN_0c1b9610(param_1,uVar3,piStack_88,uVar5);
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) {
            bVar14 = (int *)0xfffffffe < piStack_9c;
            if (0xfffffff4ffffffff < uVar19) {
              *piVar2 = *piVar2 + 1;
            }
            if (iStack_94 == (int)piStack_9c >> 0x1f) {
              iVar9 = 0;
              lVar21 = CONCAT44(uVar3,piStack_9c);
            }
            else {
              lVar20 = FUN_0c67de50(piStack_9c,iStack_94);
              uVar3 = (uint)((ulonglong)lVar20 >> 0x20);
              lVar21 = (ulonglong)uVar3 << 0x20;
              if ((uVar3 & 0x7fffffff) < 0x7ff00000 ||
                  0x7ff00000 - (uVar3 & 0x7fffffff) < (uint)((int)lVar20 == 0)) {
                iVar9 = uVar3 + 0x8007fff4;
                lVar21 = lVar20;
              }
              else {
                iVar9 = -0xc;
              }
            }
            uVar17 = FUN_0c1c9408(param_1,(int)((ulonglong)lVar21 >> 0x20),piStack_64,uStack_68,
                                  (int)lVar21,iVar9,uVar19,0x4007);
            piStack_9c = (int *)((int)piStack_9c + 1);
            iStack_94 = iStack_94 + (uint)bVar14;
            goto joined_r0x0c201d72;
          }
          break;
        case 0xb:
          uVar17 = FUN_0c1df9b0(param_1,uVar3,piStack_64,uStack_68,piVar11,0,piStack_88,uVar5,0x4000
                               );
joined_r0x0c201d72:
          uVar3 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 < 0) goto LAB_0c201e12;
        }
        if ((0xfffffff4ffffffff < uVar19) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar2,uVar7);
          uVar3 = extraout_r1_08;
        }
        bVar14 = (int *)0xfffffffe < piVar11;
        piVar11 = (int *)((int)piVar11 + 1);
        uVar4 = uVar4 + bVar14;
        uStack_60 = 0x300000000;
      } while ((int)((uVar4 - uStack_70) - (uint)(piVar11 < piStack_6c)) < 0 !=
               (SBORROW4(uVar4,uStack_70) !=
               SBORROW4(uVar4 - uStack_70,(uint)(piVar11 < piStack_6c))));
    }
    uVar22 = CONCAT44(uStack_68,piStack_64);
    uVar18 = uVar22;
    if (param_7 != 0xc) goto LAB_0c201b68;
LAB_0c202142:
    uStack_68 = (uint)(uVar18 >> 0x20);
    piStack_64 = (int *)uVar18;
    uStack_44 = 0;
    piStack_48 = piStack_9c;
    uStack_50 = uVar16;
    uVar22 = FUN_0c1f4654(param_1,2,&uStack_50);
    iVar6 = (int)(uVar22 >> 0x20);
    if (iVar6 == 6) {
      uVar3 = 6;
      uVar19 = uStack_60;
    }
    else {
      uStack_50 = uVar18;
      uVar15 = FUN_0c1ffe60(param_1,iVar6,(int)uVar22,iVar6,0x44,1,&uStack_50);
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      FUN_0c1b8294(param_1,iVar6,(int)uVar15,iVar6);
      uVar3 = extraout_r1_10;
      uVar19 = uStack_60;
      if (iVar6 != 6) {
        FUN_0c1b8294(param_1,extraout_r1_10,piStack_64,uStack_68);
        uVar3 = extraout_r1_11;
        goto LAB_0c201b68;
      }
    }
LAB_0c201e12:
    piVar11 = (int *)uVar19;
    piStack_64 = (int *)uVar18;
    if ((0xfffffff4ffffffff < uVar18) &&
       (iVar6 = *piStack_64, *piStack_64 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piStack_64,uStack_68);
      uVar3 = extraout_r1_06;
    }
    if ((0xfffffff4ffffffff < uVar19) && (iVar6 = *piVar11, *piVar11 = iVar6 + -1, iVar6 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar11,(int)(uVar19 >> 0x20));
      uVar3 = extraout_r1_03;
    }
  }
LAB_0c2018ea:
  if ((uint)(uVar16 >> 0x20) < 0xfffffff5) {
    return 0x600000000;
  }
LAB_0c2018f0:
  piVar11 = (int *)uVar16;
  iVar6 = *piVar11;
  *piVar11 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar11,(int)(uVar16 >> 0x20));
  }
  return 0x600000000;
LAB_0c2021ac:
  uVar22 = 0x100000001;
  goto LAB_0c201b68;
LAB_0c201bca:
  uVar22 = 0x100000000;
LAB_0c201b68:
  if (0xfffffff4 < uStack_60._4_4_) {
    uVar3 = *(uint *)uStack_60 - 1;
    *(uint *)uStack_60 = uVar3;
    if ((int)uVar3 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      uVar3 = extraout_r1_01;
    }
  }
LAB_0c201b84:
  if ((0xfffffff4ffffffff < uVar16) && (iVar6 = *piVar12, *piVar12 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar3,piVar12,uVar13);
  }
  return uVar22;
}


