// hal_lcdc_lcolor @ 0xc4c6525  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
hal_lcdc_lcolor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 uVar11;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 uStack_38;
  int iStack_30;
  
  puVar2 = _DAT_0c4c68f0;
  uVar10 = *_DAT_0c4c68f0;
  puVar3 = (undefined4 *)func_0x0c4c1a10();
  if ((puVar3 == (undefined4 *)0x0) || (iVar4 = func_0x0c4c0ef4(*puVar3,puVar3[1]), iVar4 != 0)) {
    return 0x600000000;
  }
  uVar20 = func_0x0c4c476c(param_1);
  iVar4 = (int)uVar20;
  iVar5 = func_0x0c4c1014(param_1,(int)((ulonglong)uVar20 >> 0x20),param_3,param_4,uVar10);
  if (iVar5 != 0) {
    func_0x0c4c476c(param_1);
    piVar6 = (int *)func_0x0c4dbbec();
    iVar5 = *piVar6;
    if (piVar6[1] != iVar5) {
      piVar12 = (int *)(iVar5 + -4);
      uVar13 = 0;
      do {
        piVar12 = piVar12 + 1;
        uVar13 = uVar13 + 1;
        if (param_5 == *piVar12) {
          uStack_38 = func_0x0c4c1bac(param_1,*piVar12,*puVar3,puVar3[1],param_5);
          uVar10 = _DAT_0c4c68dc;
          goto LAB_0c4c65b4;
        }
      } while (uVar13 < (uint)(piVar6[1] - iVar5 >> 2));
    }
    func_0x0c4c476c(param_1);
    piVar6 = (int *)func_0x0c4dbbfc();
    iVar5 = *piVar6;
    if (piVar6[1] != iVar5) {
      uVar13 = 0;
      piVar12 = (int *)(iVar5 + -4);
      do {
        piVar12 = piVar12 + 1;
        uVar13 = uVar13 + 1;
        if (param_5 == *piVar12) {
          uStack_38 = func_0x0c4c1bac(param_1,*piVar12,*puVar3,puVar3[1],param_5);
          uVar10 = _DAT_0c4c68e4;
LAB_0c4c65b4:
          uVar20 = func_0x0c4c1aec(param_1,uVar10,0,0,1,&uStack_38);
          func_0x0c4c1044(param_1,(int)((ulonglong)uVar20 >> 0x20),(uint)uStack_38,uStack_38._4_4_);
          return uVar20;
        }
      } while (uVar13 < (uint)(piVar6[1] - iVar5 >> 2));
    }
  }
  uVar20 = func_0x0c4db260(iVar4);
  uVar10 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (((int)uVar20 != 0) && (0 < *(int *)(iVar4 + 0x3c))) {
    uVar13 = (*(int *)(iVar4 + 0x3c) + *(int *)(iVar4 + 0x38)) - 1;
    func_0x0c4c5158(puVar3,param_1,
                    *(int *)(*(int *)(iVar4 + 0x2c) + (uVar13 >> 9) * 4) + (uVar13 & 0x1ff) * 8,
                    param_5);
    uVar10 = extraout_r1;
  }
  uVar20 = func_0x0c4c1bac(param_1,uVar10,*puVar3,puVar3[1],param_5);
  uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar10 = (undefined4)uVar20;
  uVar21 = func_0x0c4c1004(param_1,uVar11,uVar10,uVar11);
  if ((int)uVar21 == 0) goto LAB_0c4c6764;
  uVar21 = func_0x0c4c1758(param_1,(int)((ulonglong)uVar21 >> 0x20),*puVar3,puVar3[1]);
  uVar17 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar16 = (undefined4)uVar21;
  uVar21 = func_0x0c4c0f24();
  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 != 0) {
    uVar7 = func_0x0c4c1968(param_1,uVar7,uVar16,uVar17);
    uVar13 = func_0x0c5975d8();
    if (uVar13 < 0xb) {
      uStack_38._0_4_ = CONCAT31(uStack_38._1_3_,(char)(uVar13 << 1));
      iVar4 = (int)&uStack_38 + 1;
      if (uVar13 != 0) goto LAB_0c4c68ce;
    }
    else {
      uVar18 = uVar13 + 0x10 & 0xfffffff0;
      iVar4 = func_0x0c9c1e5c(uVar18);
      uStack_38._0_4_ = uVar18 | 1;
      uStack_38._4_4_ = uVar13;
      iStack_30 = iVar4;
LAB_0c4c68ce:
      iVar4 = func_0x0c595c58(iVar4,uVar7,uVar13);
    }
    *(undefined1 *)(iVar4 + uVar13) = 0;
    iVar4 = iStack_30;
    piVar6 = *(int **)(_DAT_0c4c68e0 + 4);
    if (piVar6 == (int *)0x0) {
      if ((int)((uint)uStack_38 << 0x1f) < 0) {
        func_0x0c9c1eac(iStack_30,(uint)uStack_38 & 0xfffffffe);
      }
    }
    else {
      uVar13 = (uint)uStack_38 & 1;
      if (((uint)uStack_38 & 1) == 0) {
        iVar5 = (int)&uStack_38 + 1;
        uVar18 = (uint)uStack_38 >> 1 & 0x7f;
      }
      else {
        iVar5 = iStack_30;
        uVar18 = uStack_38._4_4_;
      }
      do {
        while( true ) {
          if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
            uVar14 = piVar6[5];
            iVar15 = piVar6[6];
          }
          else {
            uVar14 = (uint)(*(byte *)(piVar6 + 4) >> 1);
            iVar15 = (int)piVar6 + 0x11;
          }
          uVar19 = uVar14;
          if (uVar18 <= uVar14) {
            uVar19 = uVar18;
          }
          iVar8 = func_0x0ca4ed90(iVar5,iVar15,uVar19);
          if (iVar8 == 0) break;
          if (iVar8 < 0) goto LAB_0c4c679c;
LAB_0c4c66e2:
          iVar15 = func_0x0ca4ed90(iVar15,iVar5,uVar19);
          if (iVar15 == 0) {
            if (uVar18 <= uVar14) {
              if (uVar13 != 0) {
                func_0x0c9c1eac(iVar4,(uint)uStack_38 & 0xfffffffe);
              }
              goto LAB_0c4c6700;
            }
          }
          else if (-1 < iVar15) {
            if (uVar13 == 0) goto LAB_0c4c6700;
            bVar1 = true;
            goto LAB_0c4c689e;
          }
          piVar6 = (int *)piVar6[1];
          if (piVar6 == (int *)0x0) goto LAB_0c4c6742;
        }
        if (uVar14 <= uVar18) goto LAB_0c4c66e2;
LAB_0c4c679c:
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
LAB_0c4c6742:
      bVar1 = false;
      if (uVar13 != 0) {
LAB_0c4c689e:
        func_0x0c9c1eac(iVar5,(uint)uStack_38 & 0xfffffffe);
        if (bVar1) {
LAB_0c4c6700:
          func_0x0c4c19e0(param_1,uVar7);
          func_0x0c4c1044(param_1,extraout_r1_00,uVar16,uVar17);
          uVar20 = func_0x0c4c268c(param_1,puVar3[1],uVar10,uVar11,*puVar3,puVar3[1]);
          func_0x0c4c1044(param_1,(int)((ulonglong)uVar20 >> 0x20),uVar10,uVar11);
          return uVar20;
        }
      }
    }
    func_0x0c4c19e0(param_1,uVar7);
    uVar7 = extraout_r1_01;
  }
  func_0x0c4c1044(param_1,uVar7,uVar16,uVar17);
LAB_0c4c6764:
  iVar4 = func_0x0c4c0ef4(uVar10,uVar11);
  if ((iVar4 == 0) && (iVar4 = func_0x0c4c0f0c(uVar10,uVar11), iVar4 == 0)) {
    uVar21 = func_0x0c4c0fec(uVar10,uVar11);
    if (((int)uVar21 != 0) &&
       (iVar4 = func_0x0c4c1004(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar10,uVar11), iVar4 == 0)
       ) {
      uVar21 = func_0x0c4c1a00(uVar10,uVar11,*puVar2);
      if ((int)uVar21 == 0) {
        uVar21 = func_0x0c4c1d88(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar10,uVar11,
                                 *_DAT_0c4c68e8);
        if (((int)uVar21 == 0) &&
           (iVar4 = func_0x0c4c1034(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar10,uVar11),
           iVar4 != 0)) {
          uVar22 = func_0x0c4c1694(param_1);
          uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
          uVar7 = (undefined4)uVar22;
          uVar21 = func_0x0c4c16a4(param_1,uVar16,uVar7,uVar16,_DAT_0c4c68ec);
          uVar17 = (undefined4)((ulonglong)uVar21 >> 0x20);
          uVar23 = func_0x0c4c2990(param_1,uVar17,uVar10,uVar11,uVar21);
          uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
          if ((int)uVar23 == 0) {
            uVar24 = uVar16;
            uVar22 = func_0x0c4c2990(param_1,uVar9,uVar10,uVar11,uVar22);
            func_0x0c4c1044(param_1,(int)((ulonglong)uVar22 >> 0x20),uVar7,uVar16);
            func_0x0c4c1044(param_1,extraout_r1_03,(int)uVar21,uVar17);
            if ((int)uVar22 != 0) {
              return uVar20;
            }
            uVar21 = func_0x0c4d3ed0();
            iVar4 = func_0x0c4c1a10(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar10,uVar11,
                                    (int)uVar21);
            if (iVar4 != 0) {
              return uVar20;
            }
            uVar21 = func_0x0c3b6bcc();
            uVar21 = func_0x0c4c1a10(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar10,uVar11,
                                     (int)uVar21);
            if ((int)uVar21 != 0) {
              return uVar20;
            }
            uVar21 = func_0x0c4c1758(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar10,uVar11);
            uVar17 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uVar16 = (undefined4)uVar21;
            uVar22 = func_0x0c4c0f24();
            uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
            if ((int)uVar22 != 0) {
              uVar7 = func_0x0c4c1968(param_1,uVar7,uVar16,uVar17);
              uVar9 = func_0x0c5975d8();
              func_0x0c9c21e8(&uStack_38,uVar7,uVar9);
              iVar4 = iStack_30;
              uVar13 = (uint)uStack_38 & 1;
              piVar6 = *(int **)(_DAT_0c4c6ab8 + 4);
              if (((uint)uStack_38 & 1) == 0) {
                iVar5 = (int)&uStack_38 + 1;
                uVar18 = (uint)uStack_38 >> 1 & 0x7f;
              }
              else {
                iVar5 = iStack_30;
                uVar18 = uStack_38._4_4_;
              }
LAB_0c4c69de:
              do {
                if (piVar6 == (int *)0x0) {
                  bVar1 = false;
                  if (uVar13 != 0) {
LAB_0c4c6aa2:
                    func_0x0c9c1eac(iVar4,(uint)uStack_38 & 0xfffffffe);
                    if (bVar1) {
LAB_0c4c6a46:
                      func_0x0c4c19e0(param_1,uVar7);
                      func_0x0c4c1044(param_1,extraout_r1_05,uVar16,uVar17);
                      uVar20 = func_0x0c4c6464(param_1,extraout_r1_06,uVar10,uVar11);
                      uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
                      uVar16 = *puVar3;
                      uVar17 = puVar3[1];
                      uVar21 = func_0x0c4c1a20(param_1,uVar7,(int)uVar20,uVar7);
                      func_0x0c4c2a24(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar16,uVar17,param_5
                                      ,uVar24,uVar21);
                      func_0x0c4c1044(param_1,extraout_r1_07,uVar10,uVar11);
                      return uVar20;
                    }
                  }
                  func_0x0c4c19e0(param_1,uVar7);
                  func_0x0c4c1044(param_1,extraout_r1_04,uVar16,uVar17);
                  return uVar20;
                }
                iVar15 = (int)piVar6 + 0x11;
                if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                  uVar14 = piVar6[5];
                  iVar15 = piVar6[6];
                }
                else {
                  uVar14 = (uint)(*(byte *)(piVar6 + 4) >> 1);
                }
                iVar15 = func_0x0c4c38c4(&uStack_38,iVar15,uVar14);
                if (iVar15 < 0) {
                  piVar6 = (int *)*piVar6;
                  goto LAB_0c4c69de;
                }
                iVar15 = func_0x0c4c38c4(piVar6 + 4,iVar5,uVar18);
                if (-1 < iVar15) {
                  if (uVar13 == 0) goto LAB_0c4c6a46;
                  bVar1 = true;
                  goto LAB_0c4c6aa2;
                }
                piVar6 = (int *)piVar6[1];
              } while( true );
            }
          }
          else {
            func_0x0c4c1044(param_1,uVar9,uVar7,uVar16);
            uVar7 = extraout_r1_02;
          }
          func_0x0c4c1044(param_1,uVar7,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
        }
      }
    }
  }
  return uVar20;
}


