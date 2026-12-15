// FUN_0c24a0f8 @ 0xc24a0f8  (thumb)

undefined8
FUN_0c24a0f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined8 *param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined8 *puStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_7c;
  int iStack_78;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  piStack_40 = (int *)0x0;
  uStack_3c = 3;
  piStack_38 = (int *)0x0;
  uStack_34 = 3;
  piVar9 = *(int **)param_6;
  uVar7 = *(uint *)((int)param_6 + 4);
  uVar16 = *param_6;
  if (param_5 < 2) {
    uStack_88 = 3;
    uStack_84 = 0;
    iStack_7c = 3;
    iStack_78 = 0;
    bVar14 = false;
LAB_0c24a142:
    uVar18 = 200;
    uVar21 = 0;
    uVar15 = FUN_0c223e3c(param_1,param_6,piVar9,uVar7,200);
    iVar5 = (int)(uVar15 >> 0x20);
    piVar6 = (int *)uVar15;
    if (iVar5 != 6) {
      if (iVar5 == 3) {
        uVar15 = FUN_0c23f2f4(param_1,3,piVar9,uVar7,uVar18,uVar16,uVar21);
        if ((int)(uVar15 >> 0x20) == 6) goto LAB_0c24a3dc;
        piStack_6c = (int *)0x0;
        uStack_68 = 3;
LAB_0c24a2a8:
        uVar21 = (undefined4)(uVar15 >> 0x20);
        piStack_64 = (int *)uVar15;
        uVar16 = FUN_0c2244bc(param_1,&piStack_58,piStack_64,uVar21);
        uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 < 0) goto LAB_0c24a362;
        if (iStack_54 == (int)piStack_58 >> 0x1f) {
          uStack_50._4_4_ = 0;
          uStack_50._0_4_ = piStack_58;
LAB_0c24a2ca:
          lVar19 = FUN_0c23e2cc(param_1,&uStack_50,param_3,param_4,1,&uStack_50);
          uVar7 = (uint)((ulonglong)lVar19 >> 0x20);
        }
        else {
          uVar16 = FUN_0ca9d3b0(piStack_58,iStack_54);
          uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
          piVar9 = (int *)uVar16;
          uStack_50._0_4_ = (int *)0x0;
          uVar7 = uVar10 & 0x7fffffff;
          if (0x7fefffff < uVar7 && (uint)(piVar9 == (int *)0x0) <= 0x7ff00000 - uVar7) {
            uStack_50._4_4_ = 0xfffffff4;
            goto LAB_0c24a2ca;
          }
          uVar10 = uVar10 + 0x8007fff4;
          uStack_50._0_4_ = piVar9;
          uStack_50._4_4_ = uVar10;
          lVar19 = FUN_0c23e2cc(param_1,&uStack_50,param_3,param_4,1,&uStack_50);
          uVar7 = (uint)((ulonglong)lVar19 >> 0x20);
          if ((0xfffffff4 < uVar10) && (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar9,uVar10);
            lVar19 = CONCAT44(extraout_r1_01,(int)lVar19);
          }
        }
        uVar10 = (uint)((ulonglong)lVar19 >> 0x20);
        piVar9 = (int *)lVar19;
        puStack_94 = &uStack_50;
        if (uVar7 == 6) goto LAB_0c24a362;
        if ((int)(uint)(piStack_58 == (int *)0x0) <= iStack_54) {
          if (bVar14) {
            piVar6 = (int *)0x0;
            iVar5 = 0;
            do {
              uVar20 = FUN_0c232de4(param_1,uVar10,piStack_64,uVar21,piVar6);
              uVar11 = (uint)(uVar20 >> 0x20);
              piVar1 = (int *)uVar20;
              uVar10 = uVar11;
              if (uVar11 == 6) goto LAB_0c24a348;
              uStack_44 = 0;
              piStack_48 = piVar6;
              uStack_50 = uVar20;
              uVar16 = FUN_0c21b9d8(param_1,uVar11,iStack_78,iStack_7c,uStack_84,uStack_88,
                                    0x300000000,2,puStack_94,2);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
              if ((0xfffffff4ffffffff < uVar20) &&
                 (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piVar1,uVar11);
              }
              if (uVar10 == 6) goto LAB_0c24a348;
              uVar16 = FUN_0c23bfd0(param_1,uVar10,piVar9,uVar7,piVar6,iVar5,uVar16);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
              lVar19 = CONCAT44(uVar10,piVar9);
              if ((int)uVar16 < 0) goto LAB_0c24a348;
              bVar14 = (int *)0xfffffffe < piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              iVar5 = iVar5 + (uint)bVar14;
            } while (iStack_54 != iVar5 || piStack_58 != piVar6);
          }
          else {
            iVar5 = 0;
            piVar6 = (int *)0x0;
            do {
              uVar16 = FUN_0c232de4(param_1,uVar10,piStack_64,uVar21,piVar6);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
              if (uVar10 == 6) goto LAB_0c24a348;
              uVar16 = FUN_0c23bfd0(param_1,uVar10,piVar9,uVar7,piVar6,iVar5,(int)uVar16);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
              lVar19 = CONCAT44(uVar10,piVar9);
              if ((int)uVar16 < 0) goto LAB_0c24a348;
              bVar14 = (int *)0xfffffffe < piVar6;
              piVar6 = (int *)((int)piVar6 + 1);
              iVar5 = iVar5 + (uint)bVar14;
            } while (iStack_54 != iVar5 || piStack_58 != piVar6);
          }
        }
      }
      else {
        if ((0xfffffff4ffffffff < uVar15) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar6,iVar5);
        }
        **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
        uVar15 = FUN_0c2473f0(param_1);
        iVar5 = (int)(uVar15 >> 0x20);
        if (iVar5 == 6) goto LAB_0c24a3dc;
        if (0xfffffff4 < uVar7) {
          *piVar9 = *piVar9 + 1;
        }
        piStack_40 = piVar9;
        uStack_3c = uVar7;
        uVar16 = FUN_0c23e90c(param_1,&piStack_38,0);
        uVar7 = uStack_3c;
        piVar9 = piStack_40;
        uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) {
          piStack_6c = piStack_40;
          uVar16 = CONCAT44(uStack_34,piStack_38);
          uStack_68 = uStack_3c;
          iVar4 = 0;
          uVar11 = 0;
          while( true ) {
            uVar18 = FUN_0c2295b0(param_1,uVar10,piVar9,uVar7,uVar16,&iStack_5c);
            uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
            if (uVar10 == 6) break;
            if (iStack_5c != 0) goto LAB_0c24a2a8;
            uVar10 = uVar11;
            iVar3 = iVar4;
            if (iVar4 != (int)uVar11 >> 0x1f) {
              uVar17 = FUN_0ca9d3b0();
              uVar2 = (uint)((ulonglong)uVar17 >> 0x20);
              uVar10 = (uint)uVar17;
              uVar12 = uVar2 & 0x7fffffff;
              if (uVar12 < 0x7ff00000 || 0x7ff00000 - uVar12 < (uint)(uVar10 == 0)) {
                iVar3 = uVar2 + 0x8007fff4;
              }
              else {
                iVar3 = -0xc;
                uVar10 = 0;
              }
            }
            uVar18 = FUN_0c225a80(param_1,iVar3,(int)uVar15,iVar5,uVar10,iVar3,uVar18,0x4007);
            uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 < 0) break;
            bVar13 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
            iVar4 = iVar4 + (uint)bVar13;
          }
          if (uVar7 == 3) {
            lVar19 = (ulonglong)uVar10 << 0x20;
            uVar7 = 6;
          }
          else {
            FUN_0c226a98(param_1,1,piVar9,uVar7,1);
            lVar19 = (ulonglong)extraout_r1_00 << 0x20;
            uVar7 = 6;
          }
        }
        else {
          uStack_68 = uStack_3c;
          lVar19 = (ulonglong)uVar10 << 0x20;
          piStack_6c = piStack_40;
          uVar7 = 6;
        }
      }
      goto LAB_0c24a368;
    }
  }
  else {
    iStack_7c = *(int *)((int)param_6 + 0xc);
    iStack_78 = *(int *)(param_6 + 1);
    if (iStack_7c == 3) {
      uStack_88 = 3;
      uStack_84 = 0;
      bVar14 = false;
      goto LAB_0c24a142;
    }
    if (iStack_7c != -1) goto LAB_0c24a3d4;
    uVar10 = (uint)*(ushort *)(iStack_78 + 6);
    if (uVar10 == 0xd) {
LAB_0c24a276:
      bVar14 = true;
      if (param_5 == 2) {
        uStack_88 = 3;
        uStack_84 = 0;
      }
      else {
        uStack_84 = *(undefined4 *)(param_6 + 2);
        uStack_88 = *(undefined4 *)((int)param_6 + 0x14);
      }
      goto LAB_0c24a142;
    }
    if (uVar10 == 0x29) {
      if (*(char *)(*(int *)(iStack_78 + 0x20) + 0x10) != '\0') goto LAB_0c24a276;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar10 * 0x18 + 0x10) != 0)
    goto LAB_0c24a276;
LAB_0c24a3d4:
    FUN_0c22687c(param_1,0x2cbe1cf0);
  }
LAB_0c24a3dc:
  uVar8 = 0;
  uVar7 = 6;
  goto LAB_0c24a3a0;
LAB_0c24a348:
  if ((0xfffffff4 < uVar7) && (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piVar9,uVar7);
    uVar10 = extraout_r1;
  }
LAB_0c24a362:
  lVar19 = (ulonglong)uVar10 << 0x20;
  uVar7 = 6;
LAB_0c24a368:
  uVar21 = (undefined4)((ulonglong)lVar19 >> 0x20);
  uVar8 = (undefined4)lVar19;
  piStack_64 = (int *)uVar15;
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar5 = *piStack_64, *piStack_64 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar21,piStack_64,(int)(uVar15 >> 0x20));
    uVar21 = extraout_r1_02;
  }
  if ((0xfffffff4 < uStack_68) && (iVar5 = *piStack_6c, *piStack_6c = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar21,piStack_6c,uStack_68);
  }
  if ((0xfffffff4 < uStack_34) && (iVar5 = *piStack_38, *piStack_38 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
LAB_0c24a3a0:
  return CONCAT44(uVar7,uVar8);
}


