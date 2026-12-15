// FUN_0c26e0a8 @ 0xc26e0a8  (thumb)

undefined8
FUN_0c26e0a8(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,int param_6,
            int *param_7,uint param_8)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  int iStack_98;
  undefined4 uStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  
  uVar15 = CONCAT44(param_8,param_7);
  iStack_58 = 0;
  iStack_54 = 3;
  uStack_50._0_4_ = (int *)0x0;
  uStack_50._4_4_ = 3;
  uStack_48._0_4_ = (int *)0x0;
  uStack_48._4_4_ = 3;
  uStack_40._0_4_ = (int *)0x0;
  uStack_40._4_4_ = 3;
  piVar4 = *(int **)(param_1 + 0x10);
  piStack_30 = &iStack_70;
  if ((uint)piVar4[0xb] < 0x32) {
    FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26e55e:
    iVar7 = *(int *)(unaff_r4 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c22c384(unaff_r4,0x2cbf6e20);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar7 + 0xdc))(unaff_r4);
      }
    }
    piVar4[1] = 0;
    piVar4[5] = -1;
    piVar4[3] = 0;
  }
  else {
    piStack_38 = *(int **)(piVar4[0xe] + 0xc4);
    *piStack_38 = *piStack_38 + 1;
    uStack_34 = 0xfffffff9;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    iStack_70 = param_1;
    puVar2 = (undefined4 *)
             (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11)
    ;
    piVar4 = &iStack_70;
    unaff_r4 = param_1;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c26e55e;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = 1;
    puStack_6c = puVar2;
  }
  **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
  uVar11 = FUN_0c2473f0(unaff_r4);
  uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
  uStack_50._4_4_ = (int)(uVar11 >> 0x20);
  uVar1 = uVar11;
  uVar13 = uStack_80;
  if (uStack_50._4_4_ == 6) goto LAB_0c26e3c0;
  if (param_6 != -1) goto LAB_0c26e280;
  uVar5 = (uint)*(ushort *)(param_5 + 6);
  if (uVar5 == 0xd) {
LAB_0c26e468:
    iStack_58 = param_5;
    iStack_54 = param_6;
    uVar17 = uVar15;
    uVar13 = uVar11;
    if (param_8 < 0xfffffff5) {
LAB_0c26e362:
      iVar7 = (int)(uVar17 >> 0x20);
      if ((iVar7 == 0) || (0x11 < iVar7 + 0xbU)) {
        uStack_50 = uVar13;
        iVar7 = FUN_0c222928(unaff_r4,&uStack_84,(int)uVar17,iVar7,0,10,0);
        uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
        uVar1 = uStack_50;
        uVar13 = uStack_80;
        if (iVar7 != 0) goto LAB_0c26e3c0;
        uVar14 = FUN_0c2310e4(unaff_r4,0x2cbe406c,uStack_84);
        goto LAB_0c26e392;
      }
LAB_0c26e29a:
      uStack_50 = uVar13;
      if ((int)(uVar17 >> 0x20) != -7) goto LAB_0c26e4b6;
      uVar5 = *(uint *)((int)uVar17 + 4) & 0x7fffffff;
      if (9 < uVar5) {
        uVar5 = 10;
      }
      uVar14 = FUN_0c235200(unaff_r4,(int)uVar17,0,uVar5);
LAB_0c26e2be:
      piVar4 = (int *)uVar17;
      uStack_40._4_4_ = (int)(uVar14 >> 0x20);
      iVar7 = *piVar4;
      *piVar4 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),uStack_40._4_4_,piVar4,(int)(uVar17 >> 0x20));
        uStack_40 = uVar14;
        uVar14 = uStack_40;
      }
    }
    else {
LAB_0c26e286:
      uVar9 = (undefined4)(uVar11 >> 0x20);
      uStack_50._0_4_ = (int *)uVar11;
      uVar13 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
      *param_7 = *param_7 + 1;
      uVar17 = uVar15;
      if (param_8 != 0xffffffff) goto LAB_0c26e29a;
      if (*(short *)((int)param_7 + 6) == 4) {
        uVar17 = FUN_0c2217d4(unaff_r4,uVar9,param_7,0xffffffff);
LAB_0c26e5aa:
        uVar13 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
        if ((int)(uVar17 >> 0x20) == 6) {
          FUN_0c214a60(unaff_r4,6,(int)uVar17,6);
          uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
          uVar1 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
          uVar13 = uStack_80;
          goto LAB_0c26e3c0;
        }
        goto LAB_0c26e362;
      }
      uStack_50 = uVar13;
      if (*(short *)((int)param_7 + 6) == 5) {
        uVar17 = FUN_0c21a6a0(unaff_r4,uVar9,param_7,0xffffffff);
        goto LAB_0c26e5aa;
      }
LAB_0c26e4b6:
      uVar14 = CONCAT44(uStack_34,piStack_38);
      if (0xfffffff4 < uStack_34) {
        *piStack_38 = *piStack_38 + 1;
        uVar14 = CONCAT44(uStack_34,piStack_38);
      }
LAB_0c26e392:
      if (0xfffffff4ffffffff < uVar17) goto LAB_0c26e2be;
    }
    uStack_40._4_4_ = (int)(uVar14 >> 0x20);
    uVar1 = uStack_50;
    uVar13 = uStack_80;
    if (uStack_40._4_4_ == 6) goto LAB_0c26e3c0;
    uStack_40 = uVar14;
    uVar15 = FUN_0c23c92c(unaff_r4,1,*(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0xc),1);
    iVar7 = (int)(uVar15 >> 0x20);
    uVar9 = (undefined4)uVar15;
    if (iVar7 == 6) {
LAB_0c26e358:
      uVar9 = 6;
      uVar13 = uStack_80;
      uVar1 = uStack_50;
      uVar14 = uStack_40;
    }
    else {
      uVar18 = 7;
      if (0xfffffff4 < param_4) {
        *param_3 = *param_3 + 1;
        iVar3 = FUN_0c2255e8(unaff_r4,iVar7,uVar9,iVar7,0x31);
        if (-1 < iVar3) {
          *param_3 = *param_3 + 1;
          goto LAB_0c26e314;
        }
        goto LAB_0c26e358;
      }
      iVar3 = FUN_0c2255e8(unaff_r4,iVar7,uVar9,iVar7,0x31);
      if (iVar3 < 0) goto LAB_0c26e358;
LAB_0c26e314:
      uVar12 = FUN_0c2245dc(unaff_r4,&iStack_58,uVar9,iVar7,param_3,param_4,piStack_38,uStack_34,
                            uVar18);
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar7 == 6) goto LAB_0c26e358;
      if (iVar7 != 3) {
        iVar7 = FUN_0c25bc74(unaff_r4,&iStack_58,(int)uVar12,iVar7,piStack_38,uStack_34);
        if (iVar7 == 0) {
          lVar16 = FUN_0c212220(piStack_30);
          uVar9 = (undefined4)((ulonglong)lVar16 >> 0x20);
          goto LAB_0c26e3e2;
        }
        goto LAB_0c26e358;
      }
      uVar9 = 3;
      uVar13 = uStack_80;
      uVar1 = uStack_50;
      uVar14 = uStack_40;
    }
  }
  else {
    if (uVar5 == 0x29) {
      if (*(char *)(*(int *)(param_5 + 0x20) + 0x10) != '\0') goto LAB_0c26e468;
    }
    else if (*(int *)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) != 0)
    goto LAB_0c26e468;
    uVar12 = FUN_0c226a2c(unaff_r4,uStack_50._4_4_,param_5,0xffffffff);
    uStack_50 = uVar11;
    uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
    uVar11 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),(int *)uStack_50);
    uVar1 = uStack_50;
    uVar13 = uStack_80;
    if (-1 < (int)uVar12) {
      if ((int)uVar12 == 0) {
LAB_0c26e280:
        uStack_50._0_4_ = (int *)uVar11;
        uVar17 = CONCAT44(param_8,param_7);
        uVar13 = CONCAT44(uStack_50._4_4_,(int *)uStack_50);
        if (0xfffffff4 < param_8) goto LAB_0c26e286;
        goto LAB_0c26e362;
      }
      **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
      uStack_48 = FUN_0c2473f0(unaff_r4);
      uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
      uVar1 = uStack_50;
      uVar13 = CONCAT44(uStack_80._4_4_,(undefined4)uStack_80);
      if ((int)(uStack_48 >> 0x20) != 6) {
        uVar12 = FUN_0c2244bc(unaff_r4,&uStack_78,param_5,0xffffffff);
        uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
        uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar11 = CONCAT44(uVar9,(int *)uStack_50);
        uVar1 = uStack_50;
        uVar13 = uStack_80;
        if ((int)uVar12 == 0) {
          if ((int)(uint)(uStack_78 == 0) <= iStack_74) {
            uVar5 = 0;
            iVar7 = 0;
            uVar8 = 0;
            iStack_98 = 0;
            uVar13 = uStack_50;
            do {
              uStack_50 = uVar13;
              uVar11 = FUN_0c232de4(unaff_r4,uVar9,param_5,0xffffffff,uVar5,iVar7);
              uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
              iVar3 = (int)(uVar11 >> 0x20);
              piVar4 = (int *)uVar11;
              uVar1 = uStack_50;
              uVar13 = uVar11;
              if (iVar3 == 6) goto LAB_0c26e3c0;
              uStack_80 = uVar11;
              if (iVar3 == -1) {
                uVar9 = 0xffffffff;
                if ((ushort)(*(short *)((int)piVar4 + 6) - 4U) < 2) {
                  uVar13 = FUN_0c21a6a0(unaff_r4,0xffffffff,piVar4,0xffffffff);
                  uVar1 = uStack_50;
                  goto joined_r0x0c26e3ba;
                }
LAB_0c26e4d4:
                piVar4 = (int *)uVar11;
                iVar3 = *piVar4;
                *piVar4 = iVar3 + -1;
                uVar13 = uStack_50;
                if (iVar3 + -1 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),uVar9,piVar4,(int)(uVar11 >> 0x20));
                  uVar9 = extraout_r1_01;
                  uVar13 = uStack_50;
                }
              }
              else if (iVar3 == 0) {
                uVar13 = FUN_0c21a550(unaff_r4,0,piVar4,0,0);
                uVar1 = uStack_50;
joined_r0x0c26e3ba:
                uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
                iVar6 = (int)(uVar13 >> 0x20);
                uVar11 = uVar13;
                uStack_50 = uVar1;
                uVar17 = uStack_48;
                if (iVar6 == 6) goto LAB_0c26e3c0;
LAB_0c26e21a:
                uStack_48._4_4_ = (undefined4)(uVar17 >> 0x20);
                uStack_48._0_4_ = (int *)uVar17;
                uStack_80._4_4_ = (undefined4)(uVar11 >> 0x20);
                uVar18 = uStack_80._4_4_;
                uStack_80._0_4_ = (undefined4)uVar11;
                uVar9 = (undefined4)uStack_80;
                uStack_80 = uVar11;
                uVar12 = FUN_0c240934(unaff_r4,iVar6,(int *)uStack_48,uStack_48._4_4_,1,&uStack_80);
                uStack_48 = uVar17;
                iVar3 = (int)((ulonglong)uVar12 >> 0x20);
                if (iVar3 == 6) {
                  FUN_0c214a60(unaff_r4,6,uVar9,uVar18);
                  uVar14 = CONCAT44(uStack_40._4_4_,(int *)uStack_40);
                  uVar1 = uStack_50;
                  uVar13 = uStack_80;
                  goto LAB_0c26e3c0;
                }
                uVar12 = FUN_0c215e58(unaff_r4,iVar3,(int)uVar12,iVar3);
                uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
                if ((int)uVar12 == 0) {
                  bVar10 = 0xfffffffe < uVar8;
                  FUN_0c23bfd0(unaff_r4,uVar9,(int *)uStack_48,uStack_48._4_4_,uVar8,iStack_98,
                               uVar11);
                  uVar9 = extraout_r1;
                  uVar8 = uVar8 + 1;
                  iStack_98 = iStack_98 + (uint)bVar10;
                  uVar13 = uStack_50;
                }
                else {
                  uVar13 = uStack_50;
                  if (0xfffffff4ffffffff < uVar11) goto LAB_0c26e4d4;
                }
              }
              else {
                if (0x11 < iVar3 + 0xbU) {
                  uVar13 = FUN_0c21a550(unaff_r4,iVar3,piVar4,iVar3,0);
                  uVar1 = uStack_50;
                  if ((0xfffffff4ffffffff < uVar11) &&
                     (iVar6 = *piVar4, *piVar4 = iVar6 + -1, iVar6 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),(int)(uVar13 >> 0x20),piVar4,iVar3
                                );
                    uVar1 = uStack_50;
                  }
                  goto joined_r0x0c26e3ba;
                }
                iVar6 = iVar3 + 7;
                uVar17 = uStack_48;
                if (iVar6 == 0) goto LAB_0c26e21a;
                FUN_0c214a60(unaff_r4,iVar6,piVar4,iVar3);
                uVar9 = extraout_r1_02;
                uVar13 = uStack_50;
              }
              uStack_50._4_4_ = (int)(uVar13 >> 0x20);
              uStack_50._0_4_ = (int *)uVar13;
              uVar11 = CONCAT44(uVar9,(int *)uStack_50);
              bVar10 = 0xfffffffe < uVar5;
              uVar5 = uVar5 + 1;
              iVar7 = iVar7 + (uint)bVar10;
            } while (iVar7 != iStack_74 || uVar5 != uStack_78);
          }
          goto LAB_0c26e280;
        }
      }
    }
LAB_0c26e3c0:
    uVar15 = 0x300000000;
    uVar9 = 6;
  }
  piVar4 = piStack_30;
  uStack_80 = uVar13;
  uStack_50 = uVar1;
  uStack_40 = uVar14;
  (**(code **)(*(int *)(*piStack_30 + 0x10) + 4))(*(int *)(*piStack_30 + 0x10) + 0x10,piStack_30[1])
  ;
  lVar16 = (ulonglong)extraout_r1_00 << 0x20;
  piVar4[1] = 0;
LAB_0c26e3e2:
  piVar4 = (int *)uVar15;
  if ((0xfffffff4ffffffff < uVar15) && (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10),(int)((ulonglong)lVar16 >> 0x20),piVar4,
                 (int)(uVar15 >> 0x20));
  }
  if ((0xfffffff4 < uStack_34) && (iVar7 = *piStack_38, *piStack_38 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4ffffffff < uStack_40) &&
     (iVar7 = *(int *)uStack_40, *(int *)uStack_40 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4ffffffff < uStack_48) &&
     (iVar7 = *(int *)uStack_48, *(int *)uStack_48 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
  }
  if ((0xfffffff4ffffffff < uStack_50) &&
     (iVar7 = *(int *)uStack_50, *(int *)uStack_50 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r4 + 0x10));
    return CONCAT44(uVar9,(int)lVar16);
  }
  return CONCAT44(uVar9,(int)lVar16);
}


