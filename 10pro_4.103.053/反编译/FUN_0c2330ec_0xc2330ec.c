// FUN_0c2330ec @ 0xc2330ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2330ec(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined8 param_9)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  short *psVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar12;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  short *psVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *piVar20;
  uint unaff_r7;
  byte *pbVar21;
  ushort *puVar22;
  uint uVar23;
  uint uVar24;
  int in_lr;
  bool bVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  longlong lVar28;
  uint uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  
  lVar28 = CONCAT44(unaff_r5,unaff_r7);
  if (*param_2 == 0x5b) {
    param_2 = param_2 + 1;
    iVar5 = func_0x0c5975d8(param_2);
    iVar2 = *(int *)(param_1 + 0x10);
    uVar6 = iVar5 - 1;
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x31c);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 199;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 800);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 200;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x324);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xc9;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x328);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xca;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x32c);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xcb;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x330);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xcc;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x334);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xcd;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x338);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xce;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x33c);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xcf;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x340);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xd0;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x344);
    if (uVar6 == (*(uint *)(iVar5 + 4) & 0x7fffffff)) {
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2,uVar6);
      if (iVar5 == 0) {
        return 0xd1;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x348);
    uVar17 = *(uint *)(iVar5 + 4) & 0x7fffffff;
    if (uVar6 == uVar17) {
      uVar17 = uVar6;
      iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2);
      if (iVar5 == 0) {
        return 0xd2;
      }
      iVar2 = *(int *)(param_1 + 0x10);
    }
    iVar5 = *(int *)(*(int *)(iVar2 + 0x38) + 0x34c);
    uVar23 = *(uint *)(iVar5 + 4) & 0x7fffffff;
    uStack_7c = uVar17;
    if ((uVar6 == uVar23) &&
       (iVar5 = FUN_0ca4ed90(iVar5 + 0x10,param_2), uStack_7c = uVar6, iVar5 == 0)) {
      return 0xd3;
    }
    iVar5 = FUN_0ca47fd4();
    uStack_8c = param_7;
    uStack_80 = uVar23;
    if (&uStack_98 < *(uint **)(*(int *)(iVar5 + 0x10) + 0x78)) {
      FUN_0c22c384(iVar5,0x2cbbcd90);
      return 0xffffffff;
    }
    if ((int)(uint)(unaff_r5 == (int *)0x0) <= (int)unaff_r6) {
      uStack_78 = unaff_r6;
      piStack_74 = unaff_r5;
      if (param_8 == 3) {
        uVar6 = 0;
        piVar20 = (int *)0x0;
        do {
          uVar17 = (uint)lVar28;
          if ((int)uVar6 < (int)(uint)(piVar20 < (int *)0x80000000)) {
            uVar26 = FUN_0c22af5c(iVar5,(int)((ulonglong)lVar28 >> 0x20),param_4,unaff_r4,
                                  (uint)piVar20 | 0x80000000);
            if ((int)uVar26 < 1) goto joined_r0x0c233784;
            uVar26 = FUN_0c2242c0(iVar5,(int)((ulonglong)uVar26 >> 0x20),param_4,unaff_r4,piVar20);
            iVar2 = (int)((ulonglong)uVar26 >> 0x20);
            if (iVar2 == 6) {
              return 0xffffffff;
            }
LAB_0c23360a:
            iVar12 = (int)((ulonglong)uVar26 >> 0x20);
            piVar13 = (int *)uVar26;
            uVar27 = CONCAT44(iVar2,piVar13);
            if ((param_5 < 1) || (iVar2 != -1)) {
LAB_0c233692:
              if ((int)((0x1fffff - in_lr) - (uint)(0xfffffffe < uVar17)) < 0 !=
                  (SBORROW4(0x1fffff,in_lr) !=
                  SBORROW4(0x1fffff - in_lr,(uint)(0xfffffffe < uVar17)))) goto LAB_0c233880;
              if (in_lr == (int)uVar17 >> 0x1f) {
                iVar19 = 0;
                uVar23 = uVar17;
              }
              else {
                uVar26 = FUN_0ca9d3b0(uVar17,in_lr);
                uVar18 = (uint)((ulonglong)uVar26 >> 0x20);
                uVar23 = (uint)uVar26;
                uVar24 = uVar18 & 0x7fffffff;
                iVar12 = (0x7ff00000 - uVar24) - (uint)(uVar23 != 0);
                if (uVar24 < 0x7ff00000 || 0x7ff00000 - uVar24 < (uint)(uVar23 == 0)) {
                  iVar19 = uVar18 + 0x8007fff4;
                }
                else {
                  uVar23 = 0;
                  iVar19 = -0xc;
                }
              }
              uVar26 = FUN_0c225a80(iVar5,iVar12,uStack_7c,uStack_80,uVar23,iVar19,piVar13,iVar2,
                                    0x4007);
              if ((int)uVar26 < 0) {
                return 0xffffffff;
              }
              lVar28 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar17 + 1);
              in_lr = in_lr + (uint)(0xfffffffe < uVar17);
            }
            else {
              uVar26 = FUN_0c226a2c(iVar5,iVar12,piVar13,0xffffffff);
              iVar12 = (int)((ulonglong)uVar26 >> 0x20);
              if ((int)uVar26 < 0) goto LAB_0c2337d8;
              if ((int)uVar26 == 0) goto LAB_0c233692;
              uVar26 = FUN_0c2244bc(iVar5,&uStack_70,piVar13,0xffffffff);
              iVar12 = (int)((ulonglong)uVar26 >> 0x20);
              if ((int)uVar26 < 0) goto LAB_0c2337d8;
              lVar28 = FUN_0c233338(iVar5,iVar12,uStack_7c,uStack_80,piVar13,0xffffffff,uStack_70,
                                    uVar17,in_lr,param_5 + -1);
              iVar12 = (int)((ulonglong)lVar28 >> 0x20);
              if (lVar28 < 0) goto LAB_0c2337d8;
              iVar2 = *piVar13;
              *piVar13 = iVar2 + -1;
              in_lr = iVar12;
              if (iVar2 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar12,piVar13,0xffffffff);
                lVar28 = CONCAT44(extraout_r1_00,(int)lVar28);
              }
            }
          }
          else {
            uVar23 = uVar6;
            FUN_0ca46938(&uStack_68,0x18,0x2cbe9dcc,uVar6 - (piVar20 < (int *)0x80000000),piVar20);
            uVar8 = func_0x0c5975d8(&uStack_68);
            uVar26 = FUN_0c2310e4(iVar5,&uStack_68,uVar8);
            if ((int)((ulonglong)uVar26 >> 0x20) == 6) {
              return 0xffffffff;
            }
            uVar26 = FUN_0c213b6c(*(undefined4 *)(iVar5 + 0x10),(int)uVar26,1);
            uStack_88._0_4_ = (undefined8 *)uVar26;
            if ((undefined8 *)uStack_88 == (undefined8 *)0x0) {
              return 0xffffffff;
            }
            uVar26 = FUN_0c22af5c(iVar5,(int)((ulonglong)uVar26 >> 0x20),param_4,unaff_r4,
                                  (undefined8 *)uStack_88);
            if (0 < (int)uVar26) {
              uVar26 = FUN_0c223e3c(iVar5,(int)((ulonglong)uVar26 >> 0x20),param_4,unaff_r4,
                                    (undefined8 *)uStack_88,uVar23,param_4,unaff_r4,0);
              iVar2 = (int)((ulonglong)uVar26 >> 0x20);
              puVar9 = (undefined8 *)uStack_88;
              if (iVar2 != 6) {
                if (0xd3 < (int)(undefined8 *)uStack_88) {
                  FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),(undefined8 *)uStack_88);
                  uVar26 = CONCAT44(extraout_r1_03,(int)uVar26);
                }
                goto LAB_0c23360a;
              }
              goto LAB_0c2338c6;
            }
            if (0xd3 < (int)(undefined8 *)uStack_88) {
              FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),(undefined8 *)uStack_88);
              uVar26 = CONCAT44(extraout_r1_06,(int)uVar26);
            }
joined_r0x0c233784:
            lVar28 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar17);
            if ((int)uVar26 != 0) {
              return 0xffffffff;
            }
          }
          bVar25 = (int *)0xfffffffe < piVar20;
          piVar20 = (int *)((int)piVar20 + 1);
          uVar6 = uVar6 + bVar25;
          if (uStack_78 == uVar6 && piStack_74 == piVar20) {
            return (uint)lVar28;
          }
        } while( true );
      }
      uVar6 = 0;
      piVar20 = (int *)0x0;
      iStack_90 = param_8;
      uVar26 = CONCAT44(uStack_88._4_4_,(undefined8 *)uStack_88);
      do {
        uStack_88._4_4_ = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar17 = (uint)lVar28;
        if ((int)uVar6 < (int)(uint)(piVar20 < (int *)0x80000000)) {
          uStack_88 = uVar26;
          uVar26 = FUN_0c22af5c(iVar5,(int)((ulonglong)lVar28 >> 0x20),param_4,unaff_r4,
                                (uint)piVar20 | 0x80000000);
          if (0 < (int)uVar26) {
            uVar27 = FUN_0c2242c0(iVar5,(int)((ulonglong)uVar26 >> 0x20),param_4,unaff_r4,piVar20,
                                  uVar6);
            if ((int)(uVar27 >> 0x20) == 6) {
              return 0xffffffff;
            }
            uStack_88._0_4_ = &uStack_68;
            piStack_60 = piVar20;
            uStack_5c = uVar6;
            uStack_68 = uVar27;
            goto LAB_0c2333f0;
          }
joined_r0x0c2335ae:
          lVar28 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar17);
          if ((int)uVar26 != 0) {
            return 0xffffffff;
          }
        }
        else {
          uStack_88._0_4_ = &uStack_68;
          uVar23 = uVar6;
          FUN_0ca46938(&uStack_68,0x18,0x2cbe9dcc,&uStack_68,piVar20);
          uVar8 = func_0x0c5975d8(&uStack_68);
          uVar26 = FUN_0c2310e4(iVar5,&uStack_68,uVar8);
          if ((int)((ulonglong)uVar26 >> 0x20) == 6) {
            return 0xffffffff;
          }
          uVar26 = FUN_0c213b6c(*(undefined4 *)(iVar5 + 0x10),(int)uVar26,1);
          puVar9 = (undefined8 *)uVar26;
          if (puVar9 == (undefined8 *)0x0) {
            return 0xffffffff;
          }
          uVar26 = FUN_0c22af5c(iVar5,(int)((ulonglong)uVar26 >> 0x20),param_4,unaff_r4,puVar9);
          if ((int)uVar26 < 1) {
            if (0xd3 < (int)puVar9) {
              FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),puVar9);
              uVar26 = CONCAT44(extraout_r1_04,(int)uVar26);
            }
            goto joined_r0x0c2335ae;
          }
          uVar26 = FUN_0c223e3c(iVar5,(int)((ulonglong)uVar26 >> 0x20),param_4,unaff_r4,puVar9,
                                uVar23,param_4,unaff_r4,0);
          uVar23 = (uint)((ulonglong)uVar26 >> 0x20);
          if (uVar23 == 6) {
LAB_0c2338c6:
            uStack_88._0_4_ = puVar9;
            if (0xd3 < (int)(undefined8 *)uStack_88) {
              FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),(undefined8 *)uStack_88);
              return 0xffffffff;
            }
            return 0xffffffff;
          }
          if (0xd3 < (int)puVar9) {
            uStack_98 = uVar23;
            uStack_94 = (int)uVar26;
            FUN_0c212368(*(undefined4 *)(iVar5 + 0x10),puVar9);
            uVar26 = CONCAT44(uStack_98,uStack_94);
          }
          uStack_98 = (uint)((ulonglong)uVar26 >> 0x20);
          uStack_94 = (undefined4)uVar26;
          uVar26 = FUN_0ca9d3b0(piVar20,uVar6);
          uStack_68 = CONCAT44(uStack_98,uStack_94);
          uStack_5c = (uint)((ulonglong)uVar26 >> 0x20);
          piStack_60 = (int *)uVar26;
          uVar23 = uStack_5c & 0x7fffffff;
          if (uVar23 < 0x7ff00000 || 0x7ff00000 - uVar23 < (uint)(piStack_60 == (int *)0x0)) {
            uStack_5c = uStack_5c + 0x8007fff4;
            uStack_68 = CONCAT44(uStack_98,uStack_94);
          }
          else {
            piStack_60 = (int *)0x0;
            uStack_5c = 0xfffffff4;
          }
LAB_0c2333f0:
          uStack_58 = param_4;
          uVar27 = FUN_0c21b9d8(iVar5,(undefined8 *)uStack_88,uStack_8c,iStack_90,param_9,
                                0x300000000,3,(undefined8 *)uStack_88,2);
          iVar12 = (int)(uVar27 >> 0x20);
          piVar13 = (int *)uVar27;
          iVar2 = iVar12;
          if (0xfffffff4ffffffff < uStack_68) {
            iVar2 = *(int *)uStack_68 + -1;
            *(int *)uStack_68 = iVar2;
            if (iVar2 < 1) {
              FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10));
              iVar2 = extraout_r1_01;
            }
          }
          if (0xfffffff4 < uStack_5c) {
            iVar2 = *piStack_60 + -1;
            *piStack_60 = iVar2;
            if (iVar2 < 1) {
              FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10));
              iVar2 = extraout_r1_02;
            }
          }
          if (iVar12 == 6) {
            return 0xffffffff;
          }
          if ((0 < param_5) && (iVar12 == -1)) {
            uVar26 = FUN_0c226a2c(iVar5,iVar2,piVar13,0xffffffff);
            iVar12 = (int)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 < 0) goto LAB_0c2337d8;
            if ((int)uVar26 != 0) {
              uVar26 = FUN_0c2244bc(iVar5,&uStack_70,piVar13,0xffffffff);
              iVar12 = (int)((ulonglong)uVar26 >> 0x20);
              if (-1 < (int)uVar26) {
                lVar28 = FUN_0c233338(iVar5,iVar12,uStack_7c,uStack_80,piVar13,0xffffffff,uStack_70,
                                      uVar17,in_lr,param_5 + -1);
                iVar12 = (int)((ulonglong)lVar28 >> 0x20);
                if (-1 < lVar28) {
                  iVar2 = *piVar13;
                  *piVar13 = iVar2 + -1;
                  in_lr = iVar12;
                  if (iVar2 + -1 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar12,piVar13,0xffffffff);
                    lVar28 = CONCAT44(extraout_r1,(int)lVar28);
                  }
                  goto LAB_0c23339a;
                }
              }
              goto LAB_0c2337d8;
            }
          }
          if ((int)((0x1fffff - in_lr) - (uint)(0xfffffffe < uVar17)) < 0 !=
              (SBORROW4(0x1fffff,in_lr) != SBORROW4(0x1fffff - in_lr,(uint)(0xfffffffe < uVar17))))
          {
LAB_0c233880:
            FUN_0c22687c(iVar5,0x2cbe2804);
            iVar12 = extraout_r1_05;
            if (0xfffffff4ffffffff < uVar27) {
LAB_0c2337d8:
              piVar20 = (int *)uVar27;
              iVar2 = *piVar20;
              *piVar20 = iVar2 + -1;
              if (iVar2 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar12,piVar20,(int)(uVar27 >> 0x20));
              }
            }
            return 0xffffffff;
          }
          if (in_lr == (int)uVar17 >> 0x1f) {
            iVar2 = 0;
            uVar23 = uVar17;
          }
          else {
            uStack_88 = FUN_0ca9d3b0(uVar17,in_lr);
            uVar18 = (uint)((ulonglong)uStack_88 >> 0x20);
            uVar23 = (uint)uStack_88;
            uVar24 = uVar18 & 0x7fffffff;
            if (uVar24 < 0x7ff00000 || 0x7ff00000 - uVar24 < (uint)(uVar23 == 0)) {
              iVar2 = uVar18 + 0x8007fff4;
            }
            else {
              uVar23 = 0;
              iVar2 = -0xc;
            }
          }
          uVar26 = FUN_0c225a80(iVar5,iVar2,uStack_7c,uStack_80,uVar23,iVar2,uVar27,0x4007);
          if ((int)uVar26 < 0) {
            return 0xffffffff;
          }
          lVar28 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),uVar17 + 1);
          in_lr = in_lr + (uint)(0xfffffffe < uVar17);
        }
LAB_0c23339a:
        unaff_r7 = (uint)lVar28;
        bVar25 = (int *)0xfffffffe < piVar20;
        piVar20 = (int *)((int)piVar20 + 1);
        uVar6 = uVar6 + bVar25;
        uVar26 = uStack_88;
      } while (uStack_78 != uVar6 || piStack_74 != piVar20);
    }
    return unaff_r7;
  }
  iVar5 = func_0x0c5975d8(param_2);
  if (((iVar5 == 0) || (9 < *param_2 - 0x30)) &&
     (uVar6 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),param_2,iVar5), uVar6 != 0)) {
    return uVar6;
  }
  uVar26 = FUN_0c2310e4(param_1,param_2,iVar5);
  piVar20 = (int *)uVar26;
  if ((int)((ulonglong)uVar26 >> 0x20) == 6) {
    return 0;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x10);
  uVar6 = piVar20[1] & 0x7fffffff;
  if ((uVar6 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar20 + 7) < '\0') {
      uVar17 = (uint)*(ushort *)(piVar20 + 4);
    }
    else {
      uVar17 = (uint)*(byte *)(piVar20 + 4);
    }
    uVar23 = uVar17 - 0x30;
    if (uVar23 < 10) {
      if (uVar17 == 0x30) {
        if (uVar6 == 1) {
          uVar23 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar6 == 1) {
          uVar23 = uVar23 | 0x80000000;
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar20 + 7) < '\0') {
          uVar17 = *(ushort *)((int)piVar20 + 0x12) - 0x30;
          if (uVar17 < 10) {
            lVar28 = (ulonglong)uVar23 * 10 + (longlong)(int)uVar17;
            uVar23 = (uint)lVar28;
            if (uVar6 != 2) {
              uVar17 = *(ushort *)(piVar20 + 5) - 0x30;
              if (9 < uVar17) goto code_r0x0c213b7e;
              lVar28 = lVar28 * 5;
              uVar18 = (uint)lVar28;
              uVar23 = uVar17 + uVar18 * 2;
              iVar5 = (int)((ulonglong)lVar28 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar18 * 2);
              if (uVar6 != 3) {
                uVar17 = *(ushort *)((int)piVar20 + 0x16) - 0x30;
                if (9 < uVar17) goto code_r0x0c213b7e;
                bVar25 = CARRY4(uVar23 * 4,uVar23);
                uVar1 = uVar23 * 5;
                uVar18 = uVar23 >> 0x1e;
                uVar24 = uVar23 * 10;
                uVar23 = uVar17 + uVar24;
                iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                        (uint)CARRY4(uVar1,uVar1) +
                        ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                if (uVar6 != 4) {
                  uVar17 = *(ushort *)(piVar20 + 6) - 0x30;
                  if (9 < uVar17) goto code_r0x0c213b7e;
                  uVar18 = uVar23 >> 0x1e;
                  bVar25 = CARRY4(uVar23 * 4,uVar23);
                  uVar1 = uVar23 * 5;
                  uVar24 = uVar23 * 10;
                  uVar23 = uVar17 + uVar24;
                  iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                          (uint)CARRY4(uVar1,uVar1) +
                          ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                  if (uVar6 != 5) {
                    uVar17 = *(ushort *)((int)piVar20 + 0x1a) - 0x30;
                    if (9 < uVar17) goto code_r0x0c213b7e;
                    bVar25 = CARRY4(uVar23 * 4,uVar23);
                    uVar1 = uVar23 * 5;
                    uVar18 = uVar23 >> 0x1e;
                    uVar24 = uVar23 * 10;
                    uVar23 = uVar17 + uVar24;
                    iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                            (uint)CARRY4(uVar1,uVar1) +
                            ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                    if (uVar6 != 6) {
                      uVar17 = *(ushort *)(piVar20 + 7) - 0x30;
                      if (9 < uVar17) goto code_r0x0c213b7e;
                      uVar18 = uVar23 >> 0x1e;
                      bVar25 = CARRY4(uVar23 * 4,uVar23);
                      uVar1 = uVar23 * 5;
                      uVar24 = uVar23 * 10;
                      uVar23 = uVar17 + uVar24;
                      iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                              (uint)CARRY4(uVar1,uVar1) +
                              ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                      if (uVar6 != 7) {
                        uVar17 = *(ushort *)((int)piVar20 + 0x1e) - 0x30;
                        if (9 < uVar17) goto code_r0x0c213b7e;
                        bVar25 = CARRY4(uVar23 * 4,uVar23);
                        uVar1 = uVar23 * 5;
                        uVar18 = uVar23 >> 0x1e;
                        uVar24 = uVar23 * 10;
                        uVar23 = uVar17 + uVar24;
                        iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                                (uint)CARRY4(uVar1,uVar1) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                        if (uVar6 != 8) {
                          uVar17 = *(ushort *)(piVar20 + 8) - 0x30;
                          if (9 < uVar17) goto code_r0x0c213b7e;
                          uVar18 = uVar23 >> 0x1e;
                          bVar25 = CARRY4(uVar23 * 4,uVar23);
                          uVar1 = uVar23 * 5;
                          uVar24 = uVar23 * 10;
                          uVar23 = uVar17 + uVar24;
                          iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                                  (uint)CARRY4(uVar1,uVar1) +
                                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                          if (uVar6 == 10) {
                            uVar6 = (uint)*(ushort *)((int)piVar20 + 0x22);
                            goto joined_r0x0c2142fa;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c214326;
          }
        }
        else {
          uVar17 = *(byte *)((int)piVar20 + 0x11) - 0x30;
          if (uVar17 < 10) {
            lVar28 = (ulonglong)uVar23 * 10 + (longlong)(int)uVar17;
            uVar23 = (uint)lVar28;
            if (uVar6 != 2) {
              uVar17 = *(byte *)((int)piVar20 + 0x12) - 0x30;
              if (9 < uVar17) goto code_r0x0c213b7e;
              lVar28 = lVar28 * 5;
              uVar18 = (uint)lVar28;
              uVar23 = uVar17 + uVar18 * 2;
              iVar5 = (int)((ulonglong)lVar28 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar18 * 2);
              if (uVar6 != 3) {
                uVar17 = *(byte *)((int)piVar20 + 0x13) - 0x30;
                if (9 < uVar17) goto code_r0x0c213b7e;
                bVar25 = CARRY4(uVar23 * 4,uVar23);
                uVar1 = uVar23 * 5;
                uVar18 = uVar23 >> 0x1e;
                uVar24 = uVar23 * 10;
                uVar23 = uVar17 + uVar24;
                iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                        (uint)CARRY4(uVar1,uVar1) +
                        ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                if (uVar6 != 4) {
                  uVar17 = *(byte *)(piVar20 + 5) - 0x30;
                  if (9 < uVar17) goto code_r0x0c213b7e;
                  uVar18 = uVar23 >> 0x1e;
                  bVar25 = CARRY4(uVar23 * 4,uVar23);
                  uVar1 = uVar23 * 5;
                  uVar24 = uVar23 * 10;
                  uVar23 = uVar17 + uVar24;
                  iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                          (uint)CARRY4(uVar1,uVar1) +
                          ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                  if (uVar6 != 5) {
                    uVar17 = *(byte *)((int)piVar20 + 0x15) - 0x30;
                    if (9 < uVar17) goto code_r0x0c213b7e;
                    bVar25 = CARRY4(uVar23 * 4,uVar23);
                    uVar1 = uVar23 * 5;
                    uVar18 = uVar23 >> 0x1e;
                    uVar24 = uVar23 * 10;
                    uVar23 = uVar17 + uVar24;
                    iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                            (uint)CARRY4(uVar1,uVar1) +
                            ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                    if (uVar6 != 6) {
                      uVar17 = *(byte *)((int)piVar20 + 0x16) - 0x30;
                      if (9 < uVar17) goto code_r0x0c213b7e;
                      uVar18 = uVar23 >> 0x1e;
                      bVar25 = CARRY4(uVar23 * 4,uVar23);
                      uVar1 = uVar23 * 5;
                      uVar24 = uVar23 * 10;
                      uVar23 = uVar17 + uVar24;
                      iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                              (uint)CARRY4(uVar1,uVar1) +
                              ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                      if (uVar6 != 7) {
                        uVar17 = *(byte *)((int)piVar20 + 0x17) - 0x30;
                        if (9 < uVar17) goto code_r0x0c213b7e;
                        bVar25 = CARRY4(uVar23 * 4,uVar23);
                        uVar1 = uVar23 * 5;
                        uVar18 = uVar23 >> 0x1e;
                        uVar24 = uVar23 * 10;
                        uVar23 = uVar17 + uVar24;
                        iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                                (uint)CARRY4(uVar1,uVar1) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                        if (uVar6 != 8) {
                          uVar17 = *(byte *)(piVar20 + 6) - 0x30;
                          if (9 < uVar17) goto code_r0x0c213b7e;
                          uVar18 = uVar23 >> 0x1e;
                          bVar25 = CARRY4(uVar23 * 4,uVar23);
                          uVar1 = uVar23 * 5;
                          uVar24 = uVar23 * 10;
                          uVar23 = uVar17 + uVar24;
                          iVar5 = (iVar5 + (iVar5 * 4 | uVar18) + (uint)bVar25) * 2 +
                                  (uint)CARRY4(uVar1,uVar1) +
                                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar24);
                          if (uVar6 == 10) {
                            uVar6 = (uint)*(byte *)((int)piVar20 + 0x19);
joined_r0x0c2142fa:
                            uVar6 = uVar6 - 0x30;
                            if (((9 < uVar6) ||
                                (bVar25 = CARRY4(uVar23 * 4,uVar23), uVar24 = uVar23 * 5,
                                uVar17 = uVar23 >> 0x1e, uVar18 = uVar23 * 10,
                                uVar23 = uVar6 + uVar18,
                                (iVar5 + (iVar5 << 2 | uVar17) + (uint)bVar25) * 2 +
                                (uint)CARRY4(uVar24,uVar24) +
                                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar18) != 0)) ||
                               ((int)uVar23 < 0)) goto code_r0x0c213b7e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            uVar23 = uVar23 | 0x80000000;
LAB_0c214180:
            iVar5 = *piVar20;
            *piVar20 = iVar5 + -1;
            if (iVar5 + -1 < 1) {
              if (*(byte *)((int)piVar20 + 0xb) < 0x40) {
                (*(code *)puVar7[1])(puVar7 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return uVar23;
          }
        }
      }
    }
  }
code_r0x0c213b7e:
  piVar13 = (int *)(uint)*(byte *)((int)piVar20 + 0xb);
  if (*(byte *)((int)piVar20 + 0xb) >> 6 == 1) {
    uVar6 = piVar20[3];
    if (((uint)piVar13 & 0xc0) != 0xc0) {
      uVar6 = *(uint *)(puVar7[0xd] + (puVar7[9] - 1 & piVar20[2] & 0x3fffffffU) * 4);
      piVar13 = *(int **)(puVar7[0xe] + uVar6 * 4);
      while (piVar20 != piVar13) {
        if (uVar6 == 0) {
          uVar6 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        uVar6 = piVar13[3];
        piVar13 = *(int **)(puVar7[0xe] + uVar6 * 4);
      }
    }
    if ((int)uVar6 < 0xd4) {
      *piVar20 = *piVar20 + -1;
      return uVar6;
    }
    return uVar6;
  }
  unaff_r4 = 1;
  uVar6 = piVar20[1] & 0x7fffffff;
  if (*(char *)((int)piVar20 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar6 != 0) {
      puVar15 = (ushort *)((int)piVar20 + 0xe);
      puVar22 = puVar15 + uVar6;
      do {
        puVar15 = puVar15 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar15;
      } while (puVar22 != puVar15);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar6 != 0) {
    pbVar10 = (byte *)((int)piVar20 + 0xf);
    pbVar21 = pbVar10 + uVar6;
    do {
      pbVar10 = pbVar10 + 1;
      unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar10;
    } while (pbVar21 != pbVar10);
LAB_0c213bb6:
    unaff_r4 = unaff_r4 & 0x3fffffff;
  }
  uVar23 = puVar7[9] - 1 & unaff_r4;
  uVar17 = *(uint *)(puVar7[0xd] + uVar23 * 4);
  iVar5 = uVar23 * 4;
  if (uVar17 == 0) {
    if (puVar7[0xf] == 0) {
      iVar2 = puVar7[0xb] * 3;
      if (0x1a5 < iVar2) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar2 = 0x34c;
      uVar6 = 0xd3;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar13 = *(int **)(puVar7[0xe] + uVar17 * 4);
      if ((((piVar13[2] & 0x3fffffffU) != unaff_r4) || (*(byte *)((int)piVar13 + 0xb) >> 6 != 1)) ||
         (uVar6 != (piVar13[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar13 + 7) < '\0') {
        if (*(char *)((int)piVar20 + 7) < '\0') {
          if (uVar6 == 0) goto LAB_0c213c34;
          psVar16 = (short *)((int)piVar13 + 0xe);
          psVar11 = (short *)((int)piVar20 + 0xe);
          while( true ) {
            psVar16 = psVar16 + 1;
            psVar11 = psVar11 + 1;
            if (*psVar16 != *psVar11) break;
            if ((short *)((int)piVar13 + uVar6 * 2 + 0xe) == psVar16) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar6 == 0) goto LAB_0c213c34;
          puVar15 = (ushort *)((int)piVar13 + 0xe);
          pbVar10 = (byte *)((int)piVar20 + 0xf);
          while( true ) {
            puVar15 = puVar15 + 1;
            pbVar10 = pbVar10 + 1;
            if (*puVar15 != (ushort)*pbVar10) break;
            if ((ushort *)((int)piVar13 + uVar6 * 2 + 0xe) == puVar15) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar20 + 7) < '\0') {
        if (uVar6 == 0) goto LAB_0c213c34;
        puVar15 = (ushort *)((int)piVar20 + 0xe);
        pbVar10 = (byte *)((int)piVar13 + 0xf);
        puVar22 = puVar15 + uVar6;
        while( true ) {
          puVar15 = puVar15 + 1;
          pbVar10 = pbVar10 + 1;
          if (*puVar15 != (ushort)*pbVar10) break;
          if (puVar15 == puVar22) goto LAB_0c213c34;
        }
      }
      else {
        iVar2 = FUN_0ca4ed90(piVar13 + 4,piVar20 + 4);
        if (iVar2 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)uVar17) {
            *piVar13 = *piVar13 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      uVar17 = piVar13[3];
    } while (uVar17 != 0);
    if (puVar7[0xf] == 0) {
      iVar2 = puVar7[0xb] * 3;
      if (iVar2 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uVar6 = iVar2 >> 1;
      iVar2 = uVar6 << 2;
LAB_0c213c72:
      puVar14 = puVar7 + 4;
      puVar3 = (undefined4 *)(*(code *)puVar7[2])(puVar14,puVar7[0xe],iVar2);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar20 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar17 = puVar7[0xb];
      if (uVar17 == 0) {
        puVar4 = (undefined4 *)(*(code *)*puVar7)(puVar14,0x10);
        if (puVar4 == (undefined4 *)0x0) {
          (*(code *)puVar7[1])(puVar14,puVar3);
          goto LAB_0c213eb2;
        }
        uVar17 = 1;
        puVar4[2] = 0;
        puVar4[1] = 0;
        puVar4[3] = 0;
        *puVar4 = 1;
        *(byte *)((int)puVar4 + 0xb) = *(byte *)((int)puVar4 + 0xb) | 0xc0;
        *puVar3 = puVar4;
        puVar7[0xe] = puVar3;
        puVar7[0xf] = 1;
        puVar7[0xb] = uVar6;
        puVar7[10] = puVar7[10] + 1;
LAB_0c213ca0:
        uVar18 = (uVar17 + 1) * 2;
        uVar23 = uVar17 + 1;
        while( true ) {
          uVar24 = uVar23;
          if (uVar17 == uVar6 - 1) {
            puVar3[uVar17] = 1;
          }
          else {
            puVar3[uVar17] = uVar18 | 1;
          }
          if (uVar6 <= uVar24) break;
          uVar18 = uVar18 + 2;
          puVar3 = (undefined4 *)puVar7[0xe];
          uVar23 = uVar24 + 1;
          uVar17 = uVar24;
        }
      }
      else {
        puVar7[0xe] = puVar3;
        puVar7[0xf] = uVar17;
        puVar7[0xb] = uVar6;
        if (uVar17 < uVar6) goto LAB_0c213ca0;
      }
      if (piVar20 == (int *)0x0) {
        piVar13 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x10);
        if (piVar13 == (int *)0x0) {
          return 0;
        }
        *piVar13 = 1;
        piVar13[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar13 = (int *)(uint)*(byte *)((int)piVar20 + 0xb);
  }
  if (piVar13 < (int *)0x40) {
    *(byte *)((int)piVar20 + 0xb) = (byte)piVar13 & 0x3f | 0x40;
    piVar13 = piVar20;
  }
  else {
    uVar6 = (uint)(*(byte *)((int)piVar20 + 7) >> 7);
    piVar13 = (int *)(*(code *)*puVar7)(puVar7 + 4,
                                        ((piVar20[1] & 0x7fffffffU) << uVar6) + (0x11 - uVar6));
    if (piVar13 == (int *)0x0) {
LAB_0c213eb4:
      uVar17 = 0;
LAB_0c213eb8:
      iVar5 = *piVar20;
      *piVar20 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return uVar17;
      }
      if (0x3f < *(byte *)((int)piVar20 + 0xb)) {
        FUN_0c210220(puVar7,piVar20);
        return uVar17;
      }
      (*(code *)puVar7[1])(puVar7 + 4);
      return uVar17;
    }
    *piVar13 = 1;
    *(byte *)((int)piVar13 + 7) =
         *(byte *)((int)piVar13 + 7) & 0x7f | *(byte *)((int)piVar20 + 7) & 0x80;
    piVar13[1] = piVar13[1] & 0x80000000U | piVar20[1] & 0x7fffffffU;
    uVar6 = (uint)(*(byte *)((int)piVar20 + 7) >> 7);
    func_0x0c595e30(piVar13 + 4,piVar20 + 4,(((piVar20[1] & 0x7fffffffU) << uVar6) + 1) - uVar6);
    iVar2 = *piVar20;
    *piVar20 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      if (*(byte *)((int)piVar20 + 0xb) < 0x40) {
        (*(code *)puVar7[1])(puVar7 + 4);
      }
      else {
        FUN_0c210220(puVar7,piVar20);
      }
    }
  }
LAB_0c213cf0:
  uVar6 = puVar7[0xf];
  puVar7[0xf] = *(uint *)(puVar7[0xe] + uVar6 * 4) >> 1;
  *(int **)(puVar7[0xe] + uVar6 * 4) = piVar13;
  piVar13[2] = unaff_r4 | 0x40000000;
  piVar13[3] = uVar6;
  puVar7[10] = puVar7[10] + 1;
  piVar13[3] = *(int *)(puVar7[0xd] + iVar5);
  *(uint *)(puVar7[0xd] + iVar5) = uVar6;
  if ((int)puVar7[0xc] <= (int)puVar7[10]) {
    FUN_0c211d20(puVar7,puVar7[9] << 1);
  }
  return uVar6;
}


