//  @ 0xc376ec8  (thumb)

byte FUN_0c376ec8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar7;
  undefined4 extraout_r1_05;
  int *extraout_r1_06;
  int *piVar8;
  int *extraout_r1_07;
  undefined4 extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int *extraout_r1_13;
  uint uVar9;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  int extraout_r1_18;
  int iVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 unaff_r9;
  undefined4 uVar16;
  byte bVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  int *piStack_9c;
  int iStack_90;
  int iStack_8c;
  int *piStack_84;
  int *piStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  iVar14 = 0;
  uVar23 = 0x300000000;
  uVar20 = func_0x0c15e46c(param_2,param_2,param_1[0x16],param_1[0x17],0,3,0,0);
  iVar10 = (int)((ulonglong)uVar20 >> 0x20);
  uVar13 = (undefined4)uVar20;
  if (iVar10 == 3) {
    func_0x0c35e5e0(2,0x2c741f29,0x2c73f159,0xc3,0x2c73f159,param_1[1]);
    return 1;
  }
  uVar21 = func_0x0c35c486(param_2,iVar10,uVar13,iVar10);
  if ((int)uVar21 != 0) {
    iStack_8c = 0;
    goto LAB_0c376fbc;
  }
  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if (iVar10 == -1) {
    uVar20 = func_0x0c1520f8(param_2,(int)((ulonglong)uVar21 >> 0x20),uVar13,0xffffffff,0x2c741f5d);
    iVar14 = (int)((ulonglong)uVar20 >> 0x20);
    if ((iVar14 != 3) && (iVar14 != 6)) {
      uVar23 = CONCAT44(uVar6,0x2c741fa4);
      iStack_8c = func_0x0c35cf20(param_2,iVar14,uVar13,0xffffffff,0x2c741fa4);
      if (iStack_8c != 0) goto LAB_0c37700e;
LAB_0c376f96:
      uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),0x2c73f159);
      func_0x0c35e5e0(2,0x2c741fac,0x2c73f159,0xd6,0x2c73f159);
      uVar6 = extraout_r1_01;
      if (iStack_8c != 0) {
        func_0x0c14c12c(param_2,iStack_8c);
        iStack_8c = 0;
        uVar6 = extraout_r1_03;
      }
LAB_0c376faa:
      iVar14 = (int)((ulonglong)uVar20 >> 0x20);
      unaff_r9 = (undefined4)uVar20;
      func_0x0c35baf8(param_2,uVar6,uVar13,0xffffffff);
LAB_0c376fbc:
      iVar10 = (int)((ulonglong)uVar20 >> 0x20);
      uVar13 = (undefined4)uVar20;
      FUN_0c375106(&piStack_84,param_1 + 4);
      param_1[5] = param_1[4];
      uVar20 = func_0x0c35c486(param_2,extraout_r1_02,uVar13,iVar10);
      uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        iVar11 = param_1[8];
        if (iVar11 != 0) {
          uVar20 = func_0x0c35cf5c(param_2,uVar6,uVar13,iVar10);
          uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
          iStack_90 = 0;
          do {
            piVar8 = piStack_80;
            if (iStack_90 == (int)uVar20) {
              piVar19 = piStack_84;
              if (piStack_84 != piStack_80) goto LAB_0c377070;
              goto LAB_0c377580;
            }
            uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),iStack_90);
            uVar21 = func_0x0c35cfb4(param_2,uVar6,uVar13,iVar10,iStack_90);
            iVar7 = (int)((ulonglong)uVar21 >> 0x20);
            if ((iVar7 == -1) && (iStack_8c != 0)) {
              uVar22 = func_0x0c434888(iStack_8c);
              if ((int)uVar22 == 0) goto LAB_0c3770a6;
              uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),iStack_8c);
              uVar25 = func_0x0c1520f8(param_2,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                                       0xffffffff,iStack_8c);
              iVar3 = (int)(uVar25 >> 0x20);
              uVar6 = (undefined4)uVar25;
              piStack_9c = piStack_84;
              iVar14 = iVar3;
              piVar8 = piStack_9c;
LAB_0c37712e:
              do {
                do {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        do {
                          piStack_9c = piVar8;
                          piVar19 = piStack_80;
                          if (piStack_9c == piStack_80) goto LAB_0c3770ae;
                          piVar8 = piStack_9c + 1;
                          iVar5 = *piStack_9c;
                          uVar4 = *(undefined4 *)(iVar5 + 0x28);
                          iVar15 = *(int *)(iVar5 + 0x2c);
                        } while (iVar15 == 3);
                        if (iVar3 != 1) break;
                        if (iVar15 == 1) {
                          uVar22 = func_0x0c425ab2(param_2,iVar14,uVar6,1);
                          uVar24 = func_0x0c425ab2(param_2,(int)((ulonglong)uVar22 >> 0x20),uVar4,1)
                          ;
                          iVar14 = (int)((ulonglong)uVar24 >> 0x20);
                          if ((int)uVar22 == (int)uVar24) goto LAB_0c377178;
                        }
                      }
                      if (iVar15 != 0 || iVar3 != 0) break;
                      uStack_78 = 0;
                      uStack_68 = 0;
                      uVar22 = func_0x0c35cd8c(param_2,&uStack_78,uVar6,iVar3);
                      iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                      if ((int)uVar22 != 0) {
                        uVar22 = func_0x0c35cd8c(param_2,&uStack_68,uVar4,iVar15);
                        iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                        if ((int)uVar22 != 0) {
                          iVar14 = (int)uStack_68;
                          if (uStack_78._4_4_ == uStack_68._4_4_ && (int)uStack_78 == (int)uStack_68
                             ) goto LAB_0c377178;
                        }
                      }
                    }
                    if ((iVar3 + 0xbU < 0x12) || (iVar15 + 0xbU < 0x12)) break;
                    uStack_78 = 0;
                    uStack_68 = 0;
                    uVar22 = func_0x0c153df4(param_2,&uStack_78,uVar6,iVar3);
                    iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                    if ((int)uVar22 == 0) {
                      uVar22 = func_0x0c153df4(param_2,&uStack_68,uVar4,iVar15);
                      iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                      if ((int)uVar22 == 0) {
                        uVar22 = func_0x0c4865a8((int)uStack_78,uStack_78._4_4_,(int)uStack_68,
                                                 uStack_68._4_4_);
                        iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                        if ((int)uVar22 != 0) goto LAB_0c377178;
                      }
                    }
                  }
                } while ((iVar3 != -7) || (iVar15 != -7));
                uVar22 = func_0x0c35c2f8(param_2,iVar14,uVar6,0xfffffff9);
                iVar15 = (int)uVar22;
                uVar22 = func_0x0c35c2f8(param_2,(int)((ulonglong)uVar22 >> 0x20),uVar4,0xfffffff9);
                iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                iVar2 = (int)uVar22;
                if (iVar15 == 0) {
                  if (iVar2 == 0) goto LAB_0c37712e;
                  bVar1 = false;
LAB_0c3775dc:
                  func_0x0c14c12c(param_2,iVar2);
                  iVar14 = extraout_r1_18;
                }
                else {
                  if (iVar2 == 0) {
                    bVar1 = false;
                  }
                  else {
                    iVar14 = func_0x0c434c78(iVar15,iVar2);
                    bVar1 = iVar14 == 0;
                  }
                  func_0x0c14c12c(param_2,iVar15);
                  iVar14 = extraout_r1_09;
                  if (iVar2 != 0) goto LAB_0c3775dc;
                }
              } while (!bVar1);
LAB_0c377178:
              *(undefined4 *)(iVar5 + 0x24) = 1;
              aod_off(param_1,iVar5);
              piVar8 = piStack_9c + 1;
              iVar14 = (int)piVar19 - (int)piVar8;
              if (iVar14 != 0) {
                func_0x0c434b28(piStack_9c,piVar8,iVar14);
                piVar8 = extraout_r1_06;
              }
              piStack_80 = (int *)((int)piStack_9c + iVar14);
            }
            else {
LAB_0c3770a6:
              uVar25 = 0x300000000;
LAB_0c3770ae:
              iVar14 = (int)(uVar25 >> 0x20);
              piVar8 = (int *)uVar25;
              uVar22 = func_0x0c426040(iStack_90);
              uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
              if ((char)param_1[0x11] == '\0') {
                iVar3 = param_1[0x12];
                iVar5 = param_1[0x13];
                uStack_68 = uVar22;
                uStack_60 = uVar21;
                uVar24 = func_0x0c35c476(param_2,uVar6,iVar3,iVar5);
                uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
                if ((int)uVar24 == 0) {
                  lVar28 = (ulonglong)uVar9 << 0x20;
                  uVar6 = 3;
                }
                else {
                  uVar23 = 0x300000000;
                  lVar28 = func_0x0c15e46c(param_2,uVar9,iVar3,iVar5,0x300000000,2,&uStack_68);
                  uVar6 = (undefined4)((ulonglong)lVar28 >> 0x20);
                }
                uVar4 = (undefined4)((ulonglong)lVar28 >> 0x20);
                uVar16 = (undefined4)lVar28;
                if (param_1[0x14] != 0) {
                  uVar23 = CONCAT44(uVar6,uVar16);
                  FUN_0c375548(&uStack_78,param_3,param_1[0x14],param_1[0x15],uVar16);
                  iVar3 = uStack_78._4_4_;
                  for (iVar5 = (int)uStack_78; iVar5 != iVar3; iVar5 = iVar5 + 8) {
                    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x24) = 2;
                    aod_off(param_1,*(undefined4 *)(iVar5 + 4));
                    if ((uStack_78._4_4_ - (int)uStack_78 == 8) && (iVar14 != 3)) {
                      if (0xfffffff4ffffffff < uVar25) {
                        *piVar8 = *piVar8 + 1;
                      }
                      *(ulonglong *)(*(int *)(iVar5 + 4) + 0x28) = uVar25;
                    }
                  }
                  func_0x0c187518(&uStack_78);
                  uVar4 = extraout_r1_14;
                }
                func_0x0c35baf8(param_2,uVar4,uVar16,uVar6);
                uVar6 = extraout_r1_15;
              }
              else {
                uVar23 = func_0x0c14bbb4(param_2);
                uVar26 = CONCAT44(uVar4,0x2c70a211);
                uVar24 = func_0x0c1520f8(param_2);
                iVar3 = (int)((ulonglong)uVar24 >> 0x20);
                func_0x0c35baf8(param_2,iVar3,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar26);
                if (iVar3 == 3) {
                  bVar17 = 0;
                  goto LAB_0c3770f4;
                }
                unaff_r9 = 3;
                uVar23 = 0x300000000;
                uStack_68 = uVar22;
                uStack_60 = uVar21;
                uStack_58 = uVar24;
                uVar26 = func_0x0c15e46c(param_2,extraout_r1_05,param_1[0x12],param_1[0x13],
                                         0x300000000,3,&uStack_68);
                iVar3 = func_0x0c35c45e();
                if (iVar3 == 0) {
                  uVar27 = func_0x0c35c486(param_2);
                  iVar3 = (int)((ulonglong)uVar27 >> 0x20);
                  if ((int)uVar27 != 0) {
                    iVar3 = func_0x0c35cf5c(param_2);
                    for (iVar14 = 0; iVar14 != iVar3; iVar14 = iVar14 + 1) {
                      uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),iVar14);
                      uVar4 = func_0x0c427e66(param_2);
                      iVar5 = FUN_0c36dac0(iVar11,uVar4);
                      if (iVar5 == 0) {
                        uVar23 = 0x2c7420042c7420b2;
                        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x123,0x2c7420b2,0x2c742004,
                                        0x2c5e8ede,0x2c74207c);
                        uVar6 = 0x123;
                        unaff_r9 = 0;
                        goto LAB_0c377008;
                      }
                      *(undefined4 *)(iVar5 + 0x24) = 2;
                      aod_off(param_1,iVar5,(int)uVar26,2,uVar23);
                    }
                  }
                }
                else {
                  uVar4 = func_0x0c427eb8(param_2);
                  iVar5 = FUN_0c36dac0(iVar11,uVar4);
                  if (iVar5 == 0) goto code_r0x0c37736c;
                  *(undefined4 *)(iVar5 + 0x24) = 2;
                  aod_off(param_1,iVar5);
                  iVar3 = extraout_r1_10;
                  if (iVar14 != 3) {
                    if (0xfffffff4ffffffff < uVar25) {
                      iVar3 = *piVar8 + 1;
                      *piVar8 = iVar3;
                    }
                    *(ulonglong *)(iVar5 + 0x28) = uVar25;
                  }
                }
                func_0x0c35baf8(param_2,iVar3,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                func_0x0c35baf8(param_2,extraout_r1_11,(int)uVar22,uVar6);
                uVar6 = extraout_r1_12;
                uVar22 = uVar24;
              }
              func_0x0c35baf8(param_2,uVar6,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
              piVar8 = extraout_r1_13;
            }
            iVar14 = (int)(uVar25 >> 0x20);
            if (iVar14 != 3) {
              func_0x0c35baf8(param_2,piVar8,(int)uVar25,iVar14);
              piVar8 = extraout_r1_07;
            }
            func_0x0c35baf8(param_2,piVar8,(int)uVar21,iVar7);
            iStack_90 = iStack_90 + 1;
            uVar6 = extraout_r1_08;
          } while( true );
        }
        uVar23 = 0x2c7420042c742059;
        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0xe8,0x2c742059,0x2c742004,0x2c5e8ede,0x2c73f5ae);
        uVar6 = 0xe8;
        goto LAB_0c377008;
      }
      if (iVar10 != 3) {
        func_0x0c35e5e0(3,0x2c7420d5,0x2c73f159,0x152);
        uVar6 = extraout_r1_17;
      }
      goto LAB_0c377580;
    }
    func_0x0c35e5e0(3,0x2c741f66,0x2c73f159,0xce,0x2c73f159);
    func_0x0c35baf8(param_2,extraout_r1,(int)uVar20,iVar14);
    iVar10 = -1;
    uVar6 = extraout_r1_00;
  }
  else {
    func_0x0c35e5e0(3,0x2c741fdc,0x2c73f159,0xde,0x2c73f159);
    uVar6 = extraout_r1_04;
  }
  func_0x0c35baf8(param_2,uVar6,uVar13,iVar10);
  return 0;
LAB_0c377070:
  piVar18 = piVar19 + 1;
  piVar19 = (int *)*piVar19;
  iVar14 = (**(code **)(*piVar19 + 8))(piVar19);
  if (iVar14 == 0xd) {
LAB_0c377084:
    pcVar12 = *(code **)(*piVar19 + 0x10);
LAB_0c37756c:
    (*pcVar12)(piVar19);
  }
  else {
    iVar14 = (**(code **)(*piVar19 + 8))(piVar19);
    if (iVar14 == 0xe) goto LAB_0c377084;
    iVar14 = (**(code **)(*piVar19 + 8))(piVar19);
    if (iVar14 == 0x10) goto LAB_0c377084;
    iVar14 = (**(code **)(*piVar19 + 8))(piVar19);
    if (iVar14 == 0xf) {
      if ((piVar19[9] == 1) || (piVar19[0xc] == 0)) goto LAB_0c377570;
      (**(code **)(*piVar19 + 0x10))(piVar19);
      pcVar12 = *(code **)(*piVar19 + 0x40);
      goto LAB_0c37756c;
    }
    if ((piVar19[9] != 1) && (piVar19[0xc] != 0)) {
      (**(code **)(*param_1 + 0x1c))(param_1);
      goto LAB_0c377084;
    }
  }
LAB_0c377570:
  piVar19 = piVar18;
  if (piVar8 == piVar18) {
    FUN_0c3751e0(param_1,piStack_84,piVar8);
    uVar6 = extraout_r1_16;
LAB_0c377580:
    func_0x0c35baf8(param_2,uVar6,uVar13,iVar10);
    if (iStack_8c != 0) {
      func_0x0c14c12c(param_2,iStack_8c);
    }
    bVar17 = *(byte *)(param_1 + 7) & 1;
LAB_0c3770f4:
    func_0x0c187518(&piStack_84);
    return bVar17;
  }
  goto LAB_0c377070;
code_r0x0c37736c:
  uVar23 = 0x2c7420042c74208f;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x117,0x2c74208f,0x2c742004,0x2c5e8ede,0x2c74207c);
  uVar6 = 0x117;
  iVar14 = 0;
LAB_0c377008:
  uVar20 = CONCAT44(iVar14,unaff_r9);
  func_0x0c064b8a(0x2c73f6c9,uVar6,0);
LAB_0c37700e:
  uVar21 = func_0x0c434888();
  uVar6 = (undefined4)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) goto LAB_0c376f96;
  goto LAB_0c376faa;
}


