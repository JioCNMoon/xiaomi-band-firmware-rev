// FUN_0c233338 @ 0xc233338  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0c233338(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,int *param_7,uint param_8,undefined4 param_9,int param_10,
            int param_11,undefined4 param_12,undefined4 param_13,int param_14,undefined8 param_15)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar16 = CONCAT44(param_7,param_9);
  piStack_5c = param_7;
  uStack_60 = param_8;
  uStack_74 = param_13;
  uStack_68 = param_4;
  uStack_64 = param_3;
  if (&uStack_80 < *(uint **)(*(int *)(param_1 + 0x10) + 0x78)) {
    FUN_0c22c384(param_1,0x2cbbcd90);
    return 0xffffffffffffffff;
  }
  if ((int)(uint)(param_7 == (int *)0x0) <= (int)param_8) {
    if (param_14 == 3) {
      uVar9 = 0;
      piVar10 = (int *)0x0;
      do {
        uVar8 = (uint)lVar16;
        if ((int)uVar9 < (int)(uint)(piVar10 < (int *)0x80000000)) {
          uVar14 = FUN_0c22af5c(param_1,(int)((ulonglong)lVar16 >> 0x20),param_5,param_6,
                                (uint)piVar10 | 0x80000000);
          if (0 < (int)uVar14) {
            uVar14 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,piVar10);
            iVar4 = (int)((ulonglong)uVar14 >> 0x20);
            if (iVar4 == 6) {
              return 0xffffffffffffffff;
            }
            goto LAB_0c23360a;
          }
joined_r0x0c233784:
          lVar16 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar8);
          if ((int)uVar14 != 0) {
            return 0xffffffffffffffff;
          }
        }
        else {
          uVar3 = uVar9;
          FUN_0ca46938(&uStack_50,0x18,0x2cbe9dcc,uVar9 - (piVar10 < (int *)0x80000000),piVar10);
          uVar1 = func_0x0c5975d8(&uStack_50);
          uVar14 = FUN_0c2310e4(param_1,&uStack_50,uVar1);
          if ((int)((ulonglong)uVar14 >> 0x20) == 6) {
            return 0xffffffffffffffff;
          }
          uVar14 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar14,1);
          uStack_70._0_4_ = (undefined8 *)uVar14;
          if ((undefined8 *)uStack_70 == (undefined8 *)0x0) {
            return 0xffffffffffffffff;
          }
          uVar14 = FUN_0c22af5c(param_1,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,
                                (undefined8 *)uStack_70);
          if ((int)uVar14 < 1) {
            if (0xd3 < (int)(undefined8 *)uStack_70) {
              FUN_0c212368(*(undefined4 *)(param_1 + 0x10),(undefined8 *)uStack_70);
              uVar14 = CONCAT44(extraout_r1_06,(int)uVar14);
            }
            goto joined_r0x0c233784;
          }
          uVar14 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,
                                (undefined8 *)uStack_70,uVar3,param_5,param_6,0);
          iVar4 = (int)((ulonglong)uVar14 >> 0x20);
          puVar2 = (undefined8 *)uStack_70;
          if (iVar4 == 6) goto LAB_0c2338c6;
          if (0xd3 < (int)(undefined8 *)uStack_70) {
            FUN_0c212368(*(undefined4 *)(param_1 + 0x10),(undefined8 *)uStack_70);
            uVar14 = CONCAT44(extraout_r1_03,(int)uVar14);
          }
LAB_0c23360a:
          iVar6 = (int)((ulonglong)uVar14 >> 0x20);
          piVar11 = (int *)uVar14;
          uVar15 = CONCAT44(iVar4,piVar11);
          if ((0 < param_11) && (iVar4 == -1)) {
            uVar14 = FUN_0c226a2c(param_1,iVar6,piVar11,0xffffffff);
            iVar6 = (int)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 < 0) goto LAB_0c2337d8;
            if ((int)uVar14 != 0) {
              uVar14 = FUN_0c2244bc(param_1,&uStack_58,piVar11,0xffffffff);
              iVar6 = (int)((ulonglong)uVar14 >> 0x20);
              if (-1 < (int)uVar14) {
                lVar16 = FUN_0c233338(param_1,iVar6,uStack_64,uStack_68,piVar11,0xffffffff,uStack_58
                                      ,uVar8,param_10,param_11 + -1);
                iVar6 = (int)((ulonglong)lVar16 >> 0x20);
                if (-1 < lVar16) {
                  iVar4 = *piVar11;
                  *piVar11 = iVar4 + -1;
                  param_10 = iVar6;
                  if (iVar4 + -1 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar11,0xffffffff);
                    lVar16 = CONCAT44(extraout_r1_00,(int)lVar16);
                  }
                  goto LAB_0c2335be;
                }
              }
              goto LAB_0c2337d8;
            }
          }
          if ((int)((0x1fffff - param_10) - (uint)(0xfffffffe < uVar8)) < 0 !=
              (SBORROW4(0x1fffff,param_10) !=
              SBORROW4(0x1fffff - param_10,(uint)(0xfffffffe < uVar8)))) goto LAB_0c233880;
          if (param_10 == (int)uVar8 >> 0x1f) {
            iVar7 = 0;
            uVar3 = uVar8;
          }
          else {
            uVar14 = FUN_0ca9d3b0(uVar8,param_10);
            uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
            uVar3 = (uint)uVar14;
            uVar12 = uVar5 & 0x7fffffff;
            iVar6 = (0x7ff00000 - uVar12) - (uint)(uVar3 != 0);
            if (uVar12 < 0x7ff00000 || 0x7ff00000 - uVar12 < (uint)(uVar3 == 0)) {
              iVar7 = uVar5 + 0x8007fff4;
            }
            else {
              uVar3 = 0;
              iVar7 = -0xc;
            }
          }
          uVar14 = FUN_0c225a80(param_1,iVar6,uStack_64,uStack_68,uVar3,iVar7,piVar11,iVar4,0x4007);
          if ((int)uVar14 < 0) {
            return 0xffffffffffffffff;
          }
          lVar16 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar8 + 1);
          param_10 = param_10 + (uint)(0xfffffffe < uVar8);
        }
LAB_0c2335be:
        param_9 = (undefined4)lVar16;
        bVar13 = (int *)0xfffffffe < piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        uVar9 = uVar9 + bVar13;
      } while (uStack_60 != uVar9 || piStack_5c != piVar10);
    }
    else {
      uVar9 = 0;
      piVar10 = (int *)0x0;
      iStack_78 = param_14;
      uVar14 = CONCAT44(uStack_70._4_4_,(undefined8 *)uStack_70);
      do {
        uStack_70._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar8 = (uint)lVar16;
        if ((int)uVar9 < (int)(uint)(piVar10 < (int *)0x80000000)) {
          uStack_70 = uVar14;
          uVar14 = FUN_0c22af5c(param_1,(int)((ulonglong)lVar16 >> 0x20),param_5,param_6,
                                (uint)piVar10 | 0x80000000);
          if ((int)uVar14 < 1) goto joined_r0x0c2335ae;
          uVar15 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,piVar10,
                                uVar9);
          if ((int)(uVar15 >> 0x20) == 6) {
            return 0xffffffffffffffff;
          }
          uStack_70._0_4_ = &uStack_50;
          piStack_48 = piVar10;
          uStack_44 = uVar9;
          uStack_50 = uVar15;
LAB_0c2333f0:
          uStack_40 = param_5;
          uStack_3c = param_6;
          uVar15 = FUN_0c21b9d8(param_1,(undefined8 *)uStack_70,uStack_74,iStack_78,param_15,
                                0x300000000,3,(undefined8 *)uStack_70,2);
          iVar6 = (int)(uVar15 >> 0x20);
          piVar11 = (int *)uVar15;
          iVar4 = iVar6;
          if (0xfffffff4ffffffff < uStack_50) {
            iVar4 = *(int *)uStack_50 + -1;
            *(int *)uStack_50 = iVar4;
            if (iVar4 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              iVar4 = extraout_r1_01;
            }
          }
          if (0xfffffff4 < uStack_44) {
            iVar4 = *piStack_48 + -1;
            *piStack_48 = iVar4;
            if (iVar4 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              iVar4 = extraout_r1_02;
            }
          }
          if (iVar6 == 6) {
            return 0xffffffffffffffff;
          }
          if ((param_11 < 1) || (iVar6 != -1)) {
LAB_0c2334e0:
            if ((int)((0x1fffff - param_10) - (uint)(0xfffffffe < uVar8)) < 0 !=
                (SBORROW4(0x1fffff,param_10) !=
                SBORROW4(0x1fffff - param_10,(uint)(0xfffffffe < uVar8)))) {
LAB_0c233880:
              FUN_0c22687c(param_1,0x2cbe2804);
              iVar6 = extraout_r1_05;
              if (0xfffffff4ffffffff < uVar15) {
LAB_0c2337d8:
                piVar10 = (int *)uVar15;
                iVar4 = *piVar10;
                *piVar10 = iVar4 + -1;
                if (iVar4 + -1 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar10,(int)(uVar15 >> 0x20));
                }
              }
              return 0xffffffffffffffff;
            }
            if (param_10 == (int)uVar8 >> 0x1f) {
              iVar4 = 0;
              uVar3 = uVar8;
            }
            else {
              uStack_70 = FUN_0ca9d3b0(uVar8,param_10);
              uVar5 = (uint)((ulonglong)uStack_70 >> 0x20);
              uVar3 = (uint)uStack_70;
              uVar12 = uVar5 & 0x7fffffff;
              if (uVar12 < 0x7ff00000 || 0x7ff00000 - uVar12 < (uint)(uVar3 == 0)) {
                iVar4 = uVar5 + 0x8007fff4;
              }
              else {
                uVar3 = 0;
                iVar4 = -0xc;
              }
            }
            uVar14 = FUN_0c225a80(param_1,iVar4,uStack_64,uStack_68,uVar3,iVar4,uVar15,0x4007);
            if ((int)uVar14 < 0) {
              return 0xffffffffffffffff;
            }
            lVar16 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar8 + 1);
            param_10 = param_10 + (uint)(0xfffffffe < uVar8);
          }
          else {
            uVar14 = FUN_0c226a2c(param_1,iVar4,piVar11,0xffffffff);
            iVar6 = (int)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 < 0) goto LAB_0c2337d8;
            if ((int)uVar14 == 0) goto LAB_0c2334e0;
            uVar14 = FUN_0c2244bc(param_1,&uStack_58,piVar11,0xffffffff);
            iVar6 = (int)((ulonglong)uVar14 >> 0x20);
            if ((int)uVar14 < 0) goto LAB_0c2337d8;
            lVar16 = FUN_0c233338(param_1,iVar6,uStack_64,uStack_68,piVar11,0xffffffff,uStack_58,
                                  uVar8,param_10,param_11 + -1);
            iVar6 = (int)((ulonglong)lVar16 >> 0x20);
            if (lVar16 < 0) goto LAB_0c2337d8;
            iVar4 = *piVar11;
            *piVar11 = iVar4 + -1;
            param_10 = iVar6;
            if (iVar4 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar6,piVar11,0xffffffff);
              lVar16 = CONCAT44(extraout_r1,(int)lVar16);
            }
          }
        }
        else {
          uStack_70._0_4_ = &uStack_50;
          uVar3 = uVar9;
          FUN_0ca46938(&uStack_50,0x18,0x2cbe9dcc,&uStack_50,piVar10);
          uVar1 = func_0x0c5975d8(&uStack_50);
          uVar14 = FUN_0c2310e4(param_1,&uStack_50,uVar1);
          if ((int)((ulonglong)uVar14 >> 0x20) == 6) {
            return 0xffffffffffffffff;
          }
          uVar14 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar14,1);
          puVar2 = (undefined8 *)uVar14;
          if (puVar2 == (undefined8 *)0x0) {
            return 0xffffffffffffffff;
          }
          uVar14 = FUN_0c22af5c(param_1,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,puVar2);
          if (0 < (int)uVar14) {
            uVar14 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,puVar2,
                                  uVar3,param_5,param_6,0);
            uVar3 = (uint)((ulonglong)uVar14 >> 0x20);
            if (uVar3 == 6) {
LAB_0c2338c6:
              uStack_70._0_4_ = puVar2;
              if ((int)(undefined8 *)uStack_70 < 0xd4) {
                return 0xffffffffffffffff;
              }
              FUN_0c212368(*(undefined4 *)(param_1 + 0x10),(undefined8 *)uStack_70);
              return 0xffffffffffffffff;
            }
            if (0xd3 < (int)puVar2) {
              uStack_80 = uVar3;
              uStack_7c = (int)uVar14;
              FUN_0c212368(*(undefined4 *)(param_1 + 0x10),puVar2);
              uVar14 = CONCAT44(uStack_80,uStack_7c);
            }
            uStack_80 = (uint)((ulonglong)uVar14 >> 0x20);
            uStack_7c = (undefined4)uVar14;
            uVar14 = FUN_0ca9d3b0(piVar10,uVar9);
            uStack_50 = CONCAT44(uStack_80,uStack_7c);
            uStack_44 = (uint)((ulonglong)uVar14 >> 0x20);
            piStack_48 = (int *)uVar14;
            uVar3 = uStack_44 & 0x7fffffff;
            if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(piStack_48 == (int *)0x0)) {
              uStack_44 = uStack_44 + 0x8007fff4;
              uStack_50 = CONCAT44(uStack_80,uStack_7c);
            }
            else {
              piStack_48 = (int *)0x0;
              uStack_44 = 0xfffffff4;
            }
            goto LAB_0c2333f0;
          }
          if (0xd3 < (int)puVar2) {
            FUN_0c212368(*(undefined4 *)(param_1 + 0x10),puVar2);
            uVar14 = CONCAT44(extraout_r1_04,(int)uVar14);
          }
joined_r0x0c2335ae:
          lVar16 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar8);
          if ((int)uVar14 != 0) {
            return 0xffffffffffffffff;
          }
        }
        param_9 = (undefined4)lVar16;
        bVar13 = (int *)0xfffffffe < piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        uVar9 = uVar9 + bVar13;
        uVar14 = uStack_70;
      } while (uStack_60 != uVar9 || piStack_5c != piVar10);
    }
  }
  return CONCAT44(param_10,param_9);
}


