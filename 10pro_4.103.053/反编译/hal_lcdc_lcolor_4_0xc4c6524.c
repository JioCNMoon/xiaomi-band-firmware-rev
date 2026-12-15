// hal_lcdc_lcolor_4 @ 0xc4c6524  (thumb)

undefined4
hal_lcdc_lcolor_4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 uStack_38;
  int iStack_30;
  
  uVar9 = uRam20103ee0;
  puVar1 = (undefined4 *)FUN_0c4c1a10();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c4c0ef4(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0;
  }
  uVar19 = FUN_0c4c476c(param_1);
  iVar2 = (int)uVar19;
  iVar3 = FUN_0c4c1014(param_1,(int)((ulonglong)uVar19 >> 0x20),param_3,param_4,uVar9);
  if (iVar3 != 0) {
    FUN_0c4c476c(param_1);
    piVar4 = (int *)FUN_0c4dbbec();
    iVar3 = *piVar4;
    if (piVar4[1] != iVar3) {
      piVar11 = (int *)(iVar3 + -4);
      uVar12 = 0;
      do {
        piVar11 = piVar11 + 1;
        uVar12 = uVar12 + 1;
        if (param_5 == *piVar11) {
          uStack_38 = FUN_0c4c1bac(param_1,*piVar11,*puVar1,puVar1[1],param_5);
          uVar9 = 0xc4c46bd;
          goto LAB_0c4c65b4;
        }
      } while (uVar12 < (uint)(piVar4[1] - iVar3 >> 2));
    }
    FUN_0c4c476c(param_1);
    piVar4 = (int *)FUN_0c4dbbfc();
    iVar3 = *piVar4;
    if (piVar4[1] != iVar3) {
      uVar12 = 0;
      piVar11 = (int *)(iVar3 + -4);
      do {
        piVar11 = piVar11 + 1;
        uVar12 = uVar12 + 1;
        if (param_5 == *piVar11) {
          uStack_38 = FUN_0c4c1bac(param_1,*piVar11,*puVar1,puVar1[1],param_5);
          uVar9 = 0xc4c56b9;
LAB_0c4c65b4:
          uVar19 = FUN_0c4c1aec(param_1,uVar9,0,0,1,&uStack_38);
          FUN_0c4c1044(param_1,(int)((ulonglong)uVar19 >> 0x20),(uint)uStack_38,uStack_38._4_4_);
          return (int)uVar19;
        }
      } while (uVar12 < (uint)(piVar4[1] - iVar3 >> 2));
    }
  }
  uVar19 = FUN_0c4db260(iVar2);
  uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (((int)uVar19 != 0) && (0 < *(int *)(iVar2 + 0x3c))) {
    uVar12 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
    FUN_0c4c5158(puVar1,param_1,
                 *(int *)(*(int *)(iVar2 + 0x2c) + (uVar12 >> 9) * 4) + (uVar12 & 0x1ff) * 8,param_5
                );
    uVar9 = extraout_r1;
  }
  uVar19 = FUN_0c4c1bac(param_1,uVar9,*puVar1,puVar1[1],param_5);
  uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar9 = (undefined4)uVar19;
  uVar19 = FUN_0c4c1004(param_1,uVar10,uVar9,uVar10);
  if ((int)uVar19 == 0) goto LAB_0c4c6764;
  uVar19 = FUN_0c4c1758(param_1,(int)((ulonglong)uVar19 >> 0x20),*puVar1,puVar1[1]);
  uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar15 = (undefined4)uVar19;
  uVar19 = FUN_0c4c0f24();
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 != 0) {
    uVar5 = FUN_0c4c1968(param_1,uVar5,uVar15,uVar16);
    uVar12 = func_0x0c5975d8();
    if (uVar12 < 0xb) {
      uStack_38._0_4_ = CONCAT31(uStack_38._1_3_,(char)(uVar12 << 1));
      iVar2 = (int)&uStack_38 + 1;
      if (uVar12 != 0) goto LAB_0c4c68ce;
    }
    else {
      uVar6 = uVar12 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar6);
      uStack_38._0_4_ = uVar6 | 1;
      uStack_38._4_4_ = uVar12;
      iStack_30 = iVar2;
LAB_0c4c68ce:
      iVar2 = func_0x0c595c58(iVar2,uVar5,uVar12);
    }
    *(undefined1 *)(iVar2 + uVar12) = 0;
    iVar2 = iStack_30;
    if (piRam20103ee8 == (int *)0x0) {
      if ((int)((uint)uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_30,(uint)uStack_38 & 0xfffffffe);
      }
    }
    else {
      uVar6 = (uint)uStack_38 & 1;
      piVar4 = piRam20103ee8;
      uVar12 = uStack_38._4_4_;
      iVar3 = iStack_30;
      if (((uint)uStack_38 & 1) == 0) {
        uVar12 = (uint)uStack_38 >> 1 & 0x7f;
        iVar3 = (int)&uStack_38 + 1;
      }
      do {
        while( true ) {
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            uVar13 = piVar4[5];
            iVar14 = piVar4[6];
          }
          else {
            uVar13 = (uint)(*(byte *)(piVar4 + 4) >> 1);
            iVar14 = (int)piVar4 + 0x11;
          }
          uVar17 = uVar13;
          if (uVar12 <= uVar13) {
            uVar17 = uVar12;
          }
          iVar7 = FUN_0ca4ed90(iVar3,iVar14,uVar17);
          if (iVar7 != 0) break;
          if (uVar12 < uVar13) goto LAB_0c4c679c;
LAB_0c4c66e2:
          iVar14 = FUN_0ca4ed90(iVar14,iVar3,uVar17);
          if (iVar14 == 0) {
            if (uVar12 <= uVar13) {
              if (uVar6 != 0) {
                FUN_0c9c1eac(iVar2,(uint)uStack_38 & 0xfffffffe);
              }
              goto LAB_0c4c6700;
            }
          }
          else if (-1 < iVar14) {
            if (uVar6 == 0) goto LAB_0c4c6700;
            piVar4 = (int *)0x1;
            goto LAB_0c4c689e;
          }
          piVar4 = (int *)piVar4[1];
          if (piVar4 == (int *)0x0) goto LAB_0c4c6742;
        }
        if (-1 < iVar7) goto LAB_0c4c66e2;
LAB_0c4c679c:
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      piVar4 = (int *)0x0;
LAB_0c4c6742:
      if (uVar6 != 0) {
LAB_0c4c689e:
        FUN_0c9c1eac(iVar3,(uint)uStack_38 & 0xfffffffe);
        if (piVar4 != (int *)0x0) {
LAB_0c4c6700:
          FUN_0c4c19e0(param_1,uVar5);
          FUN_0c4c1044(param_1,extraout_r1_00,uVar15,uVar16);
          uVar19 = FUN_0c4c268c(param_1,puVar1[1],uVar9,uVar10,*puVar1,puVar1[1]);
          FUN_0c4c1044(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10);
          return (int)uVar19;
        }
      }
    }
    FUN_0c4c19e0(param_1,uVar5);
    uVar5 = extraout_r1_01;
  }
  FUN_0c4c1044(param_1,uVar5,uVar15,uVar16);
LAB_0c4c6764:
  iVar2 = FUN_0c4c0ef4(uVar9,uVar10);
  if ((iVar2 == 0) && (iVar2 = FUN_0c4c0f0c(uVar9,uVar10), iVar2 == 0)) {
    uVar19 = FUN_0c4c0fec(uVar9,uVar10);
    if (((int)uVar19 != 0) &&
       (iVar2 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10), iVar2 == 0)) {
      uVar19 = FUN_0c4c1a00(uVar9,uVar10,uRam20103ee0);
      if ((int)uVar19 == 0) {
        uVar19 = FUN_0c4c1d88(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10,uRam200d73c0);
        if (((int)uVar19 == 0) &&
           (iVar2 = FUN_0c4c1034(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10), iVar2 != 0)
           ) {
          uVar20 = FUN_0c4c1694(param_1);
          uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
          uVar5 = (undefined4)uVar20;
          uVar19 = FUN_0c4c16a4(param_1,uVar15,uVar5,uVar15,0x2cc1ee80);
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar21 = FUN_0c4c2990(param_1,uVar16,uVar9,uVar10,uVar19);
          uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 == 0) {
            uVar22 = uVar15;
            uVar20 = FUN_0c4c2990(param_1,uVar8,uVar9,uVar10,uVar20);
            FUN_0c4c1044(param_1,(int)((ulonglong)uVar20 >> 0x20),uVar5,uVar15);
            FUN_0c4c1044(param_1,extraout_r1_03,(int)uVar19,uVar16);
            if ((int)uVar20 != 0) {
              return uVar9;
            }
            uVar19 = FUN_0c4d3ed0();
            iVar2 = FUN_0c4c1a10(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10,(int)uVar19);
            if (iVar2 != 0) {
              return uVar9;
            }
            uVar19 = FUN_0c3b6bcc();
            uVar19 = FUN_0c4c1a10(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10,(int)uVar19)
            ;
            if ((int)uVar19 != 0) {
              return uVar9;
            }
            uVar19 = FUN_0c4c1758(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar9,uVar10);
            uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
            uVar15 = (undefined4)uVar19;
            uVar20 = FUN_0c4c0f24();
            uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 != 0) {
              uVar5 = FUN_0c4c1968(param_1,uVar5,uVar15,uVar16);
              uVar8 = func_0x0c5975d8();
              FUN_0c9c21e8(&uStack_38,uVar5,uVar8);
              iVar2 = iStack_30;
              uVar6 = (uint)uStack_38 & 1;
              bVar18 = ((uint)uStack_38 & 1) == 0;
              uVar12 = uStack_38._4_4_;
              if (bVar18) {
                uVar12 = (uint)uStack_38 >> 1 & 0x7f;
              }
              piVar4 = piRam20103ef4;
              iVar3 = (int)&uStack_38 + 1;
              if (!bVar18) {
                iVar3 = iStack_30;
              }
LAB_0c4c69de:
              do {
                if (piVar4 == (int *)0x0) {
                  bVar18 = false;
                  if (uVar6 != 0) {
LAB_0c4c6aa2:
                    FUN_0c9c1eac(iVar2,(uint)uStack_38 & 0xfffffffe);
                    if (bVar18) {
LAB_0c4c6a46:
                      FUN_0c4c19e0(param_1,uVar5);
                      FUN_0c4c1044(param_1,extraout_r1_05,uVar15,uVar16);
                      uVar19 = FUN_0c4c6464(param_1,extraout_r1_06,uVar9,uVar10);
                      uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
                      uVar15 = *puVar1;
                      uVar16 = puVar1[1];
                      uVar20 = FUN_0c4c1a20(param_1,uVar5,(int)uVar19,uVar5);
                      FUN_0c4c2a24(param_1,(int)((ulonglong)uVar20 >> 0x20),uVar15,uVar16,param_5,
                                   uVar22,uVar20);
                      FUN_0c4c1044(param_1,extraout_r1_07,uVar9,uVar10);
                      return (int)uVar19;
                    }
                  }
                  FUN_0c4c19e0(param_1,uVar5);
                  FUN_0c4c1044(param_1,extraout_r1_04,uVar15,uVar16);
                  return uVar9;
                }
                iVar14 = (int)piVar4 + 0x11;
                if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
                  uVar13 = piVar4[5];
                  iVar14 = piVar4[6];
                }
                else {
                  uVar13 = (uint)(*(byte *)(piVar4 + 4) >> 1);
                }
                iVar14 = FUN_0c4c38c4(&uStack_38,iVar14,uVar13);
                if (-1 < iVar14) {
                  iVar14 = FUN_0c4c38c4(piVar4 + 4,iVar3,uVar12);
                  if (-1 < iVar14) {
                    if (uVar6 == 0) goto LAB_0c4c6a46;
                    bVar18 = true;
                    goto LAB_0c4c6aa2;
                  }
                  piVar4 = (int *)piVar4[1];
                  goto LAB_0c4c69de;
                }
                piVar4 = (int *)*piVar4;
              } while( true );
            }
          }
          else {
            FUN_0c4c1044(param_1,uVar8,uVar5,uVar15);
            uVar5 = extraout_r1_02;
          }
          FUN_0c4c1044(param_1,uVar5,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        }
      }
    }
  }
  return uVar9;
}


