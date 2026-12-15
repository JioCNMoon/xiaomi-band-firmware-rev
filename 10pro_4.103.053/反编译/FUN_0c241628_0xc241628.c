// FUN_0c241628 @ 0xc241628  (thumb)

undefined8
FUN_0c241628(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,int *param_6,
            uint param_7)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  uint uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  
  uVar20 = CONCAT44(param_4,param_3);
  uVar2 = param_7 & 8;
  uStack_60._0_4_ = (int *)0x0;
  uStack_60._4_4_ = 3;
  uVar19 = 0x300000000;
  uStack_68._0_4_ = (int *)0x0;
  uStack_68._4_4_ = 3;
  uStack_68 = 0x300000000;
  if (uVar2 == 0) {
    uVar20 = FUN_0c23f2f4();
    uVar21 = FUN_0c2244bc(param_1,&piStack_58,(int)uVar20);
    uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
    uVar13 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
LAB_0c241688:
      uVar9 = uStack_54;
      piVar7 = piStack_58;
      uStack_70 = (uint)(uVar20 >> 0x20);
      piVar12 = (int *)uVar20;
      iVar4 = *param_6;
      if (param_6[1] != -1) goto LAB_0c241692;
      uVar6 = (uint)*(ushort *)(iVar4 + 6);
      if (uVar6 == 0xd) {
LAB_0c24171a:
        if (param_5 < 2) {
          if (uVar2 != 0) {
            if ((param_7 & 1) == 0) {
              if ((int)(uint)(piStack_58 == (int *)0x0) <= (int)uStack_54) {
                iVar8 = 0;
                iVar10 = 0;
LAB_0c241cc6:
                uVar19 = FUN_0c232de4(param_1,uVar13,piVar12,uStack_70,iVar10,iVar8);
                uStack_60._4_4_ = (uint)((ulonglong)uVar19 >> 0x20);
                if (uStack_60._4_4_ == 6) goto LAB_0c2416b2;
                piVar16 = (int *)0x1;
                uVar6 = 0;
                goto LAB_0c241740;
              }
            }
            else if ((int)(uint)(piStack_58 == (int *)0x0) <= (int)uStack_54) {
              iVar10 = (int)piStack_58 + -1;
              iVar8 = (uStack_54 - 1) + (uint)(piStack_58 != (int *)0x0);
              goto LAB_0c241cc6;
            }
LAB_0c241998:
            FUN_0c22687c(param_1,0x2cbe2ac0);
            uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
            if (0xfffffff4 < uStack_60._4_4_) {
              iVar4 = *(int *)uStack_60 + -1;
              *(int *)uStack_60 = iVar4;
              piVar15 = (int *)uStack_60;
              uVar14 = uStack_60._4_4_;
              goto joined_r0x0c2419b4;
            }
            goto LAB_0c2416b2;
          }
          if ((param_7 & 1) != 0) {
            uVar14 = 0;
            piVar15 = (int *)0x1;
            do {
              piVar16 = piVar15;
              uVar6 = uVar14;
              iVar8 = (uVar6 - 1) + (uint)(piVar16 != (int *)0x0);
              bVar18 = (int *)((int)piVar16 - 1U) < piVar7;
              if ((int)((iVar8 - uVar9) - (uint)bVar18) < 0 ==
                  (SBORROW4(iVar8,uVar9) != SBORROW4(iVar8 - uVar9,(uint)bVar18)))
              goto LAB_0c241998;
              uVar21 = FUN_0c231944(param_1,uVar13,piVar12,uStack_70,(int)piVar7 - (int)piVar16,
                                    (uVar9 - uVar6) - (uint)(piVar7 < piVar16),&uStack_60);
              uVar13 = (uint)((ulonglong)uVar21 >> 0x20);
              uVar19 = CONCAT44(uVar13,(int *)uStack_60);
              piVar15 = (int *)uStack_60;
              uVar14 = uStack_60._4_4_;
              if ((int)uVar21 < 0) goto LAB_0c241c12;
              uVar14 = uVar6 + ((int *)0xfffffffe < piVar16);
              piVar15 = (int *)((int)piVar16 + 1);
            } while ((int)uVar21 == 0);
            goto LAB_0c241740;
          }
          piVar11 = (int *)0x0;
          uVar5 = 0;
          do {
            if ((int)((uVar5 - uVar9) - (uint)(piVar11 < piVar7)) < 0 ==
                (SBORROW4(uVar5,uVar9) != SBORROW4(uVar5 - uVar9,(uint)(piVar11 < piVar7))))
            goto LAB_0c241998;
            piVar16 = (int *)((int)piVar11 + 1);
            uVar6 = uVar5 + ((int *)0xfffffffe < piVar11);
            uVar21 = FUN_0c231944(param_1,uVar13,piVar12,uStack_70,piVar11,uVar5,&uStack_60);
            uVar13 = (uint)((ulonglong)uVar21 >> 0x20);
            uVar19 = CONCAT44(uVar13,(int *)uStack_60);
            piVar15 = (int *)uStack_60;
            uVar14 = uStack_60._4_4_;
            if ((int)uVar21 < 0) goto LAB_0c241c12;
            piVar11 = piVar16;
            uVar5 = uVar6;
          } while ((int)uVar21 == 0);
          if ((int)((uVar6 - uVar9) - (uint)(piVar16 < piVar7)) < 0 !=
              (SBORROW4(uVar6,uVar9) != SBORROW4(uVar6 - uVar9,(uint)(piVar16 < piVar7))))
          goto LAB_0c2419f4;
        }
        else {
          piVar16 = (int *)param_6[2];
          uVar19 = CONCAT44(uVar13,piVar16);
          uStack_60._4_4_ = param_6[3];
          if (0xfffffff4 < uStack_60._4_4_) {
            *piVar16 = *piVar16 + 1;
          }
          piVar16 = (int *)0x0;
          uVar6 = 0;
LAB_0c241740:
          uStack_60._0_4_ = (int *)uVar19;
          uVar14 = uStack_60._4_4_;
          piVar15 = (int *)uStack_60;
          if ((int)((uVar6 - uVar9) - (uint)(piVar16 < piVar7)) < 0 !=
              (SBORROW4(uVar6,uVar9) != SBORROW4(uVar6 - uVar9,(uint)(piVar16 < piVar7)))) {
            if ((param_7 & 1) == 0) {
LAB_0c2419f4:
              do {
                uVar14 = uStack_60._4_4_;
                uStack_60._0_4_ = (int *)uVar19;
                piVar15 = (int *)uStack_60;
                if (uVar2 == 0) {
                  while( true ) {
                    uStack_60._0_4_ = (int *)uVar19;
                    uVar21 = FUN_0c231944(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar12,uStack_70
                                          ,piVar16,uVar6,&uStack_68);
                    iVar8 = (int)((ulonglong)uVar21 >> 0x20);
                    uVar19 = CONCAT44(iVar8,(int *)uStack_60);
                    if ((int)uVar21 < 0) goto LAB_0c241c12;
                    if ((int)uVar21 != 0) break;
                    bVar18 = (int *)0xfffffffe < piVar16;
                    piVar16 = (int *)((int)piVar16 + 1);
                    uVar6 = uVar6 + bVar18;
                    if (uVar9 == uVar6 && piVar7 == piVar16) goto LAB_0c241838;
                  }
                }
                else {
                  uStack_68 = FUN_0c232de4(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar12,
                                           uStack_70,piVar16,uVar6);
                  iVar8 = (int)(uStack_68 >> 0x20);
                  if (iVar8 == 6) goto LAB_0c241c12;
                }
                uVar13 = uVar6;
                piVar11 = piVar16;
                uVar1 = uStack_68;
                if (uVar6 == (int)piVar16 >> 0x1f) {
LAB_0c241a22:
                  uStack_34 = uStack_70;
                  piStack_50 = piVar15;
                  uStack_4c = uVar14;
                  piStack_40 = piVar11;
                  uStack_3c = uVar13;
                  piStack_38 = piVar12;
                  uStack_68 = uVar1;
                  uStack_48 = uVar1;
                  uVar19 = FUN_0c21b9d8(param_1,iVar8,iVar4,0xffffffff,0x300000000,0x300000000,4,
                                        &piStack_50,2);
                  uVar5 = (uint)((ulonglong)uVar19 >> 0x20);
                }
                else {
                  uVar19 = FUN_0ca9d3b0(piVar16,uVar6);
                  uVar1 = uStack_68;
                  uVar13 = (uint)((ulonglong)uVar19 >> 0x20);
                  piVar11 = (int *)uVar19;
                  uVar5 = uVar13 & 0x7fffffff;
                  iVar8 = 0x7ff00000;
                  if (0x7fefffff < uVar5 && (uint)(piVar11 == (int *)0x0) <= 0x7ff00000 - uVar5) {
                    uVar13 = 0xfffffff4;
                    piVar11 = (int *)0x0;
                    goto LAB_0c241a22;
                  }
                  uVar13 = uVar13 + 0x8007fff4;
                  if (uVar13 == 6) goto LAB_0c241c12;
                  uStack_34 = uStack_70;
                  piStack_50 = piVar15;
                  uStack_4c = uVar14;
                  piStack_40 = piVar11;
                  uStack_3c = uVar13;
                  piStack_38 = piVar12;
                  uStack_48 = uStack_68;
                  uVar19 = FUN_0c21b9d8(param_1,0x7ff00000,iVar4,0xffffffff,0x300000000,0x300000000,
                                        4,&piStack_50,2);
                  uVar5 = (uint)((ulonglong)uVar19 >> 0x20);
                  if ((0xfffffff4 < uVar13) &&
                     (iVar8 = *piVar11, *piVar11 = iVar8 + -1, iVar8 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar11,uVar13);
                    uVar19 = CONCAT44(extraout_r1_00,(int)uVar19);
                  }
                }
                piVar11 = (int *)uVar1;
                uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
                piVar17 = (int *)uVar19;
                if ((0xfffffff4ffffffff < uVar1) &&
                   (iVar8 = *piVar11, *piVar11 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar11,(int)(uVar1 >> 0x20))
                  ;
                  uVar3 = extraout_r1_02;
                }
                uStack_68._0_4_ = (int *)0x0;
                uStack_68._4_4_ = 3;
                uStack_68 = 0x300000000;
                if (uVar5 == 6) goto LAB_0c241c12;
                if ((0xfffffff4 < uVar14) &&
                   (iVar8 = *piVar15, *piVar15 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar14);
                  uVar3 = extraout_r1_04;
                }
                uVar19 = CONCAT44(uVar3,piVar17);
                bVar18 = (int *)0xfffffffe < piVar16;
                piVar16 = (int *)((int)piVar16 + 1);
                uVar6 = uVar6 + bVar18;
                uVar14 = uVar5;
                piVar15 = piVar17;
                uStack_60._0_4_ = piVar17;
                uStack_60._4_4_ = uVar5;
              } while (uVar9 != uVar6 || piVar7 != piVar16);
            }
            else {
              piVar11 = (int *)(((int)piVar7 - (int)piVar16) + -1);
              uVar13 = ((uVar9 - uVar6) - (uint)(piVar7 < piVar16)) + -1 +
                       (uint)((int)piVar7 - (int)piVar16 != 0);
              do {
                uVar14 = uStack_60._4_4_;
                uStack_60._0_4_ = (int *)uVar19;
                piVar15 = (int *)uStack_60;
                if (uVar2 == 0) {
                  while( true ) {
                    uStack_60._0_4_ = (int *)uVar19;
                    uVar21 = FUN_0c231944(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar12,uStack_70
                                          ,piVar11,uVar13,&uStack_68);
                    iVar8 = (int)((ulonglong)uVar21 >> 0x20);
                    uVar19 = CONCAT44(iVar8,(int *)uStack_60);
                    if ((int)uVar21 < 0) goto LAB_0c241c12;
                    if ((int)uVar21 != 0) break;
                    bVar18 = piVar11 == (int *)0x0;
                    piVar11 = (int *)((int)piVar11 + -1);
                    uVar13 = uVar13 - bVar18;
                    if (uVar13 == 0xffffffff && piVar11 == (int *)0xffffffff) goto LAB_0c241838;
                  }
                }
                else {
                  uStack_68 = FUN_0c232de4(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar12,
                                           uStack_70,piVar11,uVar13);
                  iVar8 = (int)(uStack_68 >> 0x20);
                  if (iVar8 == 6) goto LAB_0c241c12;
                }
                uVar9 = uVar13;
                piVar7 = piVar11;
                uVar1 = uStack_68;
                if ((int)piVar11 >> 0x1f == uVar13) {
LAB_0c2417a4:
                  uStack_34 = uStack_70;
                  piStack_50 = piVar15;
                  uStack_4c = uVar14;
                  piStack_40 = piVar7;
                  uStack_3c = uVar9;
                  piStack_38 = piVar12;
                  uStack_68 = uVar1;
                  uStack_48 = uVar1;
                  uVar19 = FUN_0c21b9d8(param_1,iVar8,iVar4,0xffffffff,0x300000000,0x300000000,4,
                                        &piStack_50,2);
                  uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
                }
                else {
                  uVar19 = FUN_0ca9d3b0(piVar11,uVar13);
                  uVar1 = uStack_68;
                  uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
                  piVar7 = (int *)uVar19;
                  uVar6 = uVar9 & 0x7fffffff;
                  iVar8 = 0x7ff00000;
                  if (0x7fefffff < uVar6 && (uint)(piVar7 == (int *)0x0) <= 0x7ff00000 - uVar6) {
                    uVar9 = 0xfffffff4;
                    piVar7 = (int *)0x0;
                    goto LAB_0c2417a4;
                  }
                  uVar9 = uVar9 + 0x8007fff4;
                  if (uVar9 == 6) goto LAB_0c241c12;
                  uStack_34 = uStack_70;
                  piStack_50 = piVar15;
                  uStack_4c = uVar14;
                  piStack_40 = piVar7;
                  uStack_3c = uVar9;
                  piStack_38 = piVar12;
                  uStack_48 = uStack_68;
                  uVar19 = FUN_0c21b9d8(param_1,0x7ff00000,iVar4,0xffffffff,0x300000000,0x300000000,
                                        4,&piStack_50,2);
                  uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
                  if ((0xfffffff4 < uVar9) &&
                     (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar7,uVar9);
                    uVar19 = CONCAT44(extraout_r1,(int)uVar19);
                  }
                }
                piVar7 = (int *)uVar1;
                uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
                piVar16 = (int *)uVar19;
                if ((0xfffffff4ffffffff < uVar1) &&
                   (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar7,(int)(uVar1 >> 0x20));
                  uVar3 = extraout_r1_01;
                }
                uStack_68._0_4_ = (int *)0x0;
                uStack_68._4_4_ = 3;
                uStack_68 = 0x300000000;
                if (uVar6 == 6) goto LAB_0c241c12;
                if ((0xfffffff4 < uVar14) &&
                   (iVar8 = *piVar15, *piVar15 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar14);
                  uVar3 = extraout_r1_03;
                }
                uVar19 = CONCAT44(uVar3,piVar16);
                bVar18 = piVar11 == (int *)0x0;
                piVar11 = (int *)((int)piVar11 + -1);
                uVar13 = uVar13 - bVar18;
                uVar14 = uVar6;
                piVar15 = piVar16;
                uStack_60._0_4_ = piVar16;
                uStack_60._4_4_ = uVar6;
              } while (uVar13 != 0xffffffff || piVar11 != (int *)0xffffffff);
            }
          }
        }
LAB_0c241838:
        if ((0xfffffff4ffffffff < uVar20) &&
           (iVar4 = *piVar12, *piVar12 = iVar4 + -1, iVar4 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar12,uStack_70);
        }
        goto LAB_0c2416c0;
      }
      if (uVar6 == 0x29) {
        if (*(char *)(*(int *)(iVar4 + 0x20) + 0x10) != '\0') goto LAB_0c24171a;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar6 * 0x18 + 0x10) != 0)
      goto LAB_0c24171a;
LAB_0c241692:
      FUN_0c22687c(param_1,0x2cbe1cf0);
      uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
    }
    goto LAB_0c2416b2;
  }
  if (((param_4 < 0xfffffff5) || (*param_3 = *param_3 + 1, param_4 != 0xffffffff)) ||
     (8 < (ushort)(*(short *)((int)param_3 + 6) - 0x15U))) {
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
    uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
    piStack_58 = (int *)0xffffffff;
    uStack_54 = 0xffffffff;
    goto LAB_0c2416b2;
  }
  if (*(char *)(*(int *)(*(int *)(param_3[8] + 0xc) + 0x20) + 4) == '\0') {
    piStack_58 = (int *)param_3[10];
    uStack_54 = (int)piStack_58 >> 0x1f;
    uVar13 = uVar2;
    if (-1 < (int)uStack_54) goto LAB_0c241688;
  }
  else {
    FUN_0c22687c(param_1,0x2cbe23f8);
    uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
    piStack_58 = (int *)0xffffffff;
    uStack_54 = 0xffffffff;
  }
LAB_0c2416e2:
  uStack_70 = (uint)(uVar20 >> 0x20);
  piVar7 = (int *)uVar20;
  iVar4 = *piVar7;
  *piVar7 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    uStack_60 = uVar19;
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar7,uStack_70);
  }
  goto LAB_0c2416b8;
LAB_0c241c12:
  if (0xfffffff4 < uVar14) {
    iVar4 = *piVar15 + -1;
    *piVar15 = iVar4;
joined_r0x0c2419b4:
    if (iVar4 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar14);
    }
  }
  uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
  if ((0xfffffff4ffffffff < uStack_68) &&
     (iVar4 = *(int *)uStack_68, *(int *)uStack_68 = iVar4 + -1,
     uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60), iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    uVar19 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
  }
LAB_0c2416b2:
  uStack_70 = (uint)(uVar20 >> 0x20);
  if (0xfffffff4 < uStack_70) goto LAB_0c2416e2;
LAB_0c2416b8:
  piVar15 = (int *)0x0;
  uVar14 = 6;
LAB_0c2416c0:
  return CONCAT44(uVar14,piVar15);
}


