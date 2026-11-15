//  @ 0xc36f060  (thumb)

void FUN_0c36f060(int *param_1,uint *param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  uint extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  uint extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  uint extraout_r1_25;
  uint extraout_r1_26;
  uint extraout_r1_27;
  undefined4 extraout_r1_28;
  uint extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 uVar11;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 uVar12;
  undefined4 extraout_r1_36;
  undefined4 extraout_r1_37;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int extraout_r1_38;
  undefined4 extraout_r1_39;
  undefined4 extraout_r1_40;
  undefined4 extraout_r1_41;
  undefined4 extraout_r1_42;
  undefined4 extraout_r1_43;
  undefined4 extraout_r1_44;
  undefined4 extraout_r1_45;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 uVar23;
  int *piVar24;
  int *piVar25;
  bool bVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  int iStack_68;
  int *piStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    uVar17 = 299;
    uVar9 = 0x2c70c73a;
LAB_0c36f07c:
    func_0x0c35e5e0(3,uVar9,0x2c73f2ca,uVar17);
    return;
  }
  piStack_5c = (int *)(**(code **)(*param_1 + 0x3c))();
  if (piStack_5c == (int *)0x0) {
    uVar17 = 0x133;
    uVar9 = 0x2c73f2df;
    goto LAB_0c36f07c;
  }
  iVar18 = piStack_5c[8];
  if (iVar18 != 0) goto LAB_0c36f0d6;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f2ca,0x13a,0x2c73f381,0x2c73f344,0x2c5e8ede,0x2c73f330);
  uVar17 = 0x13a;
  while( true ) {
    func_0x0c064b8a(0x2c73f3a3,uVar17,0);
LAB_0c36f0d6:
    piVar22 = *(int **)(iVar18 + 0x9c);
    if (piVar22 != (int *)0x0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73f2ca,0x13c,0x2c73f3c1,0x2c73f344,0x2c5e8ede,0x2c70a6f4);
    uVar17 = 0x13c;
  }
  iVar3 = (**(code **)(*piVar22 + 0x24))(piVar22);
  uVar23 = *(undefined4 *)(iVar3 + 0x14);
  uVar27 = func_0x0c14dd80(uVar23);
  uVar9 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar17 = (undefined4)uVar27;
  uStack_58 = 0x2c62996e;
  iVar3 = (**(code **)(*param_1 + 8))(param_1);
  if ((iVar3 == 0x36) &&
     (iVar3 = (**(code **)(*param_1 + 0x80))(param_1,0x2c6240ea,&uStack_58), iVar3 != 0)) {
    uVar17 = 0x146;
    uVar9 = 0x2c70c7c3;
    goto LAB_0c36f07c;
  }
  uVar13 = uStack_58;
  uVar19 = *param_2;
  uVar10 = param_2[1];
  if (uVar19 == 0x200 && uVar10 == 0) {
    uVar1 = *(undefined1 *)param_2[2];
LAB_0c36f65c:
    uVar13 = 0x2c73f426;
LAB_0c36f660:
    func_0x0c469a5c(uVar23,uVar10,uVar17,uVar9,uVar13,uVar1);
  }
  else {
    if (uVar10 == 0 && (0x200 < uVar19) <= uVar10) {
      if (uVar10 == 0 && (0x20 < uVar19) <= uVar10) {
        if (uVar10 == 0 && (1 < uVar19) <= uVar10) {
          if (uVar19 != 1 || uVar10 != 0) goto LAB_0c36f180;
        }
        else {
          uVar10 = 0x4045;
          if ((1 << (uVar19 - 2 & 0xff) & 0x4045U) != 0) {
            if (*(int *)(param_2[2] + 4) < 1) {
              uVar32 = 0x200000000;
            }
            else {
              uVar32 = func_0x0c14dd98(uVar23);
              uVar30 = func_0x0c14dd80(uVar23);
              uVar20 = (undefined4)((ulonglong)uVar30 >> 0x20);
              uVar13 = (undefined4)uVar30;
              func_0x0c469a76(uVar23,uVar20,uVar13,uVar20,0x2c661972,**(undefined4 **)param_2[2]);
              func_0x0c469a76(uVar23,extraout_r1_08,uVar13,uVar20,0x2c73f3e3,
                              *(undefined4 *)(*(int *)param_2[2] + 0xc));
              func_0x0c469a76(uVar23,extraout_r1_09,uVar13,uVar20,0x2c73f3e9,
                              *(undefined4 *)(*(int *)param_2[2] + 0x10));
              func_0x0c469a76(uVar23,extraout_r1_10,uVar13,uVar20,0x2c73f3ef,
                              *(undefined4 *)(*(int *)param_2[2] + 4));
              func_0x0c469a76(uVar23,extraout_r1_11,uVar13,uVar20,0x2c73f3f7,
                              *(undefined4 *)(*(int *)param_2[2] + 8));
              func_0x0c469a76(uVar23,extraout_r1_12,uVar13,uVar20,0x2c73f3ff,
                              *(undefined4 *)(*(int *)param_2[2] + 0x14));
              uVar21 = *(undefined4 *)(*(int *)param_2[2] + 0x18);
              func_0x0c469a76(uVar23,extraout_r1_13,uVar13,uVar20,0x2c73f407,uVar21);
              func_0x0c46997c(uVar23,extraout_r1_14,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,
                              uVar21,uVar30);
              uVar10 = extraout_r1_15;
            }
            func_0x0c469a90(uVar23,uVar10,uVar17,uVar9,0x2c73f40f);
            uVar13 = extraout_r1_16;
            if (0 < *(int *)(param_2[2] + 0xc)) {
              uVar30 = func_0x0c14dd98(uVar23);
              uVar31 = func_0x0c14dd80(uVar23);
              uVar20 = (undefined4)((ulonglong)uVar31 >> 0x20);
              uVar13 = (undefined4)uVar31;
              func_0x0c469a76(uVar23,uVar20,uVar13,uVar20,0x2c661972,
                              **(undefined4 **)(param_2[2] + 8),uVar32);
              func_0x0c469a76(uVar23,extraout_r1_17,uVar13,uVar20,0x2c73f3e3,
                              *(undefined4 *)(*(int *)(param_2[2] + 8) + 0xc));
              func_0x0c469a76(uVar23,extraout_r1_18,uVar13,uVar20,0x2c73f3e9,
                              *(undefined4 *)(*(int *)(param_2[2] + 8) + 0x10));
              func_0x0c469a76(uVar23,extraout_r1_19,uVar13,uVar20,0x2c73f3ef,
                              *(undefined4 *)(*(int *)(param_2[2] + 8) + 4));
              func_0x0c469a76(uVar23,extraout_r1_20,uVar13,uVar20,0x2c73f3f7,
                              *(undefined4 *)(*(int *)(param_2[2] + 8) + 8));
              func_0x0c469a76(uVar23,extraout_r1_21,uVar13,uVar20,0x2c73f3ff,
                              *(undefined4 *)(*(int *)(param_2[2] + 8) + 0x14));
              uVar21 = *(undefined4 *)(*(int *)(param_2[2] + 8) + 0x18);
              func_0x0c469a76(uVar23,extraout_r1_22,uVar13,uVar20,0x2c73f407,uVar21);
              func_0x0c46997c(uVar23,extraout_r1_23,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,
                              uVar21,uVar31);
              uVar13 = extraout_r1_24;
            }
            func_0x0c469a90(uVar23,uVar13,uVar17,uVar9,0x2c73f417);
            goto LAB_0c36f180;
          }
          if (uVar19 - 2 != 0x1e) goto LAB_0c36f180;
        }
        func_0x0c469a76(uVar23,uVar10,uVar17,uVar9,0x2c73f3e3,*(undefined4 *)(param_2[2] + 0xc));
        func_0x0c469a76(uVar23,extraout_r1_00,uVar17,uVar9,0x2c73f3e9,
                        *(undefined4 *)(param_2[2] + 0x10));
        func_0x0c469a76(uVar23,extraout_r1_01,uVar17,uVar9,0x2c73f3ef,
                        *(undefined4 *)(param_2[2] + 4));
        func_0x0c469a76(uVar23,extraout_r1_02,uVar17,uVar9,0x2c73f3f7,
                        *(undefined4 *)(param_2[2] + 8));
        func_0x0c469a76(uVar23,extraout_r1_03,uVar17,uVar9,0x2c73f3ff,
                        *(undefined4 *)(param_2[2] + 0x14));
        uVar13 = *(undefined4 *)(param_2[2] + 0x18);
        uVar20 = 0x2c73f407;
        uVar10 = extraout_r1_04;
      }
      else {
        if (uVar19 == 0x40 && uVar10 == 0) {
          if (param_2[2] - 1 < 8) {
            uVar13 = *(undefined4 *)((param_2[2] - 1) * 4 + 0x2c741190);
          }
          else {
            uVar13 = 0x2c7463e7;
          }
          func_0x0c4699c4(uVar23,uVar10,uVar17,uVar9,0x2c748c71,uVar13);
          goto LAB_0c36f180;
        }
        if (uVar19 != 0x80 || uVar10 != 0) goto LAB_0c36f180;
        func_0x0c469a76(uVar23,uVar10,uVar17,uVar9,0x2c6d368b,*(undefined4 *)param_2[2]);
        uVar13 = *(undefined4 *)(param_2[2] + 4);
        uVar20 = 0x2c683bdd;
        uVar10 = extraout_r1_05;
      }
    }
    else if (uVar19 == 0x10000 && uVar10 == 0) {
      func_0x0c469a76(uVar23,uVar10,uVar17,uVar9,0x2c73f44e,*(undefined4 *)param_2[2]);
      func_0x0c469a76(uVar23,extraout_r1_28,uVar17,uVar9,0x2c73f456,*(undefined4 *)(param_2[2] + 4))
      ;
      uVar13 = *(undefined4 *)(param_2[2] + 8);
      uVar20 = 0x2c73f45e;
      uVar10 = extraout_r1_29;
    }
    else if (uVar10 == 0 && (0x10000 < uVar19) <= uVar10) {
      if (uVar19 == 0x400 && uVar10 == 0) {
        if (*(int *)param_2[2] != 0) {
          uVar32 = func_0x0c434888();
          uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
          if ((int)uVar32 != 0) {
            func_0x0c4699c4(uVar23,uVar10,uVar17,uVar9,0x2c661ff0,*(undefined4 *)param_2[2]);
            uVar10 = extraout_r1_25;
          }
        }
        if (*(int *)(param_2[2] + 4) != 0) {
          uVar32 = func_0x0c434888();
          uVar10 = (uint)((ulonglong)uVar32 >> 0x20);
          if ((int)uVar32 != 0) {
            func_0x0c4699c4(uVar23,uVar10,uVar17,uVar9,0x2c6549c4,*(undefined4 *)(param_2[2] + 4));
            uVar10 = extraout_r1_26;
          }
        }
        uVar1 = *(undefined1 *)(param_2[2] + 8);
        goto LAB_0c36f65c;
      }
      if (uVar19 != 0x2000 || uVar10 != 0) goto LAB_0c36f180;
      uVar32 = func_0x0c434c78(uStack_58,0x2c70ba06);
      uVar20 = (undefined4)((ulonglong)uVar32 >> 0x20);
      if ((int)uVar32 == 0) {
        if (*(int *)param_2[2] != 0) {
          uVar32 = func_0x0c434888();
          uVar20 = (undefined4)((ulonglong)uVar32 >> 0x20);
          if ((int)uVar32 != 0) {
            func_0x0c4699c4(uVar23,uVar20,uVar17,uVar9,0x2c73f42e,*(undefined4 *)param_2[2]);
            uVar20 = extraout_r1_06;
          }
        }
        if (*(undefined4 **)(param_2[2] + 4) != (undefined4 *)0x0) {
          func_0x0c469a76(uVar23,uVar20,uVar17,uVar9,0x2c73f437,**(undefined4 **)(param_2[2] + 4));
        }
      }
      uVar32 = func_0x0c434c78(uVar13,0x2c687b62);
      if ((int)uVar32 != 0) goto LAB_0c36f180;
      func_0x0c469a76(uVar23,(int)((ulonglong)uVar32 >> 0x20),uVar17,uVar9,0x2c6a2e48,
                      *(undefined4 *)(param_2[2] + 0x1c));
      uVar13 = *(undefined4 *)(param_2[2] + 0x20);
      uVar20 = 0x2c6bb34e;
      uVar10 = extraout_r1_07;
    }
    else {
      if (uVar19 == 0x1000000 && uVar10 == 0) {
        func_0x0c469a76(uVar23,uVar10,uVar17,uVar9,0x2c623da1,*(undefined4 *)param_2[2]);
        uVar1 = *(undefined1 *)(param_2[2] + 4);
        uVar13 = 0x2c73f443;
        uVar10 = extraout_r1_27;
        goto LAB_0c36f660;
      }
      if (uVar19 != 0x2000000 || uVar10 != 0) goto LAB_0c36f180;
      uVar13 = *(undefined4 *)param_2[2];
      uVar20 = 0x2c66164f;
    }
    func_0x0c469a76(uVar23,uVar10,uVar17,uVar9,uVar20,uVar13);
  }
LAB_0c36f180:
  uVar28 = func_0x0c35c448(uVar23,&UNK_0c3ec4db,0x2c73f46a,0);
  piVar22 = (int *)uVar28;
  uVar29 = func_0x0c35c448(uVar23,&UNK_0c3ed1ed,0x2c73f479,0);
  piVar4 = (int *)uVar29;
  *(int **)(iVar18 + 0xb8) = piStack_5c;
  uStack_50 = uVar27;
  do {
    uVar10 = *param_2;
    uVar19 = param_2[1];
    uStack_40._0_4_ = uVar10;
    uStack_40._4_4_ = uVar19;
    uVar27 = func_0x0c35ba78(piStack_5c + 0x1d,&uStack_40);
    uVar13 = (undefined4)((ulonglong)uVar27 >> 0x20);
    piVar24 = (int *)uVar27;
    if (piVar24 == piStack_5c + 0x1e) {
      iVar3 = 6;
      iVar16 = 0;
    }
    else {
      iVar16 = piVar24[6];
      iVar3 = piVar24[7];
    }
    uStack_40 = CONCAT44(uStack_40._4_4_,(uint)uStack_40);
    if (((int)((uint)*(byte *)(piStack_5c + 7) << 0x1e) < 0) &&
       (uStack_40 = CONCAT44(uStack_40._4_4_,(uint)uStack_40), uVar10 == 1 && uVar19 == 0)) {
      iVar5 = (**(code **)(*param_1 + 0x3c))(param_1);
      if (iVar5 == 0) {
        func_0x0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106,0x2c73f48d);
      }
      else {
        uVar27 = func_0x0c14bbb4(uVar23);
        uVar13 = 0x2c73f4ee;
        uVar32 = func_0x0c1520f8(uVar23);
        uVar21 = (undefined4)((ulonglong)uVar32 >> 0x20);
        uVar20 = (undefined4)uVar32;
        func_0x0c35baf8(uVar23,uVar21,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar13);
        uVar27 = func_0x0c35c476(uVar23,extraout_r1_30,uVar20,uVar21);
        iStack_68 = (int)uVar27;
        if (iStack_68 != 0) {
          uVar27 = func_0x0c14ea7a(uVar23,0x2c73f4fc);
          uVar13 = 0;
          uVar33 = 3;
          uStack_48 = uVar27;
          uVar27 = func_0x0c15e46c(uVar23,(int)((ulonglong)uVar27 >> 0x20),uVar20,uVar21,0,3,1,
                                   &uStack_48);
          iVar5 = (int)((ulonglong)uVar27 >> 0x20);
          uVar6 = (undefined4)uVar27;
          func_0x0c35baf8(uVar23,iVar5,(undefined4)uStack_48,uStack_48._4_4_);
          uVar12 = extraout_r1_31;
          if (iVar5 == -1) {
            iStack_54 = 0;
            uVar27 = (**(code **)(*param_1 + 0x80))(param_1,0x2c663a33,&iStack_54);
            uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
            if (((int)uVar27 != 0) || (iStack_54 == 0)) goto LAB_0c36f77e;
            uVar27 = func_0x0c434888();
            uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
            if ((int)uVar27 == 0) goto LAB_0c36f77e;
            uVar13 = 0x2c65e94f;
            uVar27 = func_0x0c1520f8(uVar23,uVar12,uVar6,0xffffffff,0x2c65e94f);
            uVar11 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar7 = (undefined4)uVar27;
            uVar27 = func_0x0c35c476(uVar23,uVar11,uVar7,uVar11);
            uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
            if ((int)uVar27 != 0) {
              uStack_40 = func_0x0c14dd80(uVar23);
              uVar2 = (ulonglong)uStack_40 >> 0x20;
              uVar13 = (undefined4)uStack_40;
              uVar27 = func_0x0c14ea7a(uVar23,iStack_54);
              func_0x0c469a90(uVar23,0x2c70bc2f,uVar13,(int)uVar2,0x2c70bc2f,uVar33,uVar27);
              uVar13 = uVar6;
              uVar27 = func_0x0c15e46c(uVar23,extraout_r1_32,uVar7,uVar11,uVar6,0xffffffff,1,
                                       &uStack_40);
              uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
              func_0x0c35baf8(uVar23,uVar12,(int)uVar27,uVar12);
              func_0x0c35baf8(uVar23,extraout_r1_33,(uint)uStack_40,uStack_40._4_4_);
              uVar12 = extraout_r1_34;
            }
            func_0x0c35baf8(uVar23,uVar12,uVar7,uVar11);
            uVar12 = extraout_r1_35;
          }
          else {
LAB_0c36f77e:
            iStack_68 = 0;
          }
          func_0x0c35baf8(uVar23,uVar12,uVar6,iVar5);
          uVar27 = CONCAT44(extraout_r1_36,iStack_68);
        }
        iStack_68 = (int)uVar27;
        func_0x0c35baf8(uVar23,(int)((ulonglong)uVar27 >> 0x20),uVar20,uVar21,uVar13);
        uVar13 = extraout_r1_37;
        if (iStack_68 != 0) goto LAB_0c36f86c;
      }
      func_0x0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159,0x2c73f2ca);
      uVar13 = extraout_r1;
    }
LAB_0c36f86c:
    iStack_68 = func_0x0c35c476(uVar23,uVar13,iVar16,iVar3);
    if (iStack_68 != 0) {
      uVar10 = *param_2;
      iVar5 = (uint)*(byte *)(piStack_5c + 0x12) << 0x1f;
      if (iVar5 < 0) {
        uVar19 = piStack_5c[0x13];
      }
      else {
        uVar19 = (uint)(*(byte *)(piStack_5c + 0x12) >> 1);
      }
      if (uVar19 == 4) {
        uVar13 = 0x2c625a16;
LAB_0c36f89c:
        uVar27 = func_0x0c4593c0(piStack_5c + 0x12,uVar13);
        iVar5 = (int)((ulonglong)uVar27 >> 0x20);
        if ((int)uVar27 != 0) goto LAB_0c36f8a2;
LAB_0c36f8aa:
        if (0xfffffff4ffffffff < uVar28) {
          *piVar22 = *piVar22 + 1;
        }
        func_0x0c469a90(uVar23,iVar5,uVar17,uVar9,0x2c73f54e);
        iVar5 = iStack_68;
      }
      else {
        if (uVar19 == 6) {
          uVar13 = 0x2c73f547;
          goto LAB_0c36f89c;
        }
        if (uVar19 == 8) {
          uVar13 = 0x2c623da1;
          goto LAB_0c36f89c;
        }
LAB_0c36f8a2:
        if ((uVar10 & 0x3f) == 0) goto LAB_0c36f8aa;
        func_0x0c35c634(uVar23,iVar5,uVar17,uVar9,0x2c73e916);
        if (0xfffffff4ffffffff < uVar29) {
          *piVar4 = *piVar4 + 1;
        }
        func_0x0c469a90(uVar23,extraout_r1_45,uVar17,uVar9,0x2c73f54e);
        iVar5 = 0;
      }
      uVar27 = func_0x0c14dd80(uVar23);
      iVar14 = (int)((ulonglong)uVar27 >> 0x20);
      iVar15 = iVar14;
      piVar24 = piStack_5c;
      do {
        if ((int *)piVar24[3] == (int *)0x0) break;
        uVar32 = (**(code **)(*(int *)piVar24[3] + 8))();
        iVar15 = (int)((ulonglong)uVar32 >> 0x20);
        piVar25 = (int *)piVar24[3];
        if ((int)uVar32 == 0xd) {
          uVar10 = 0;
          goto LAB_0c36f8fe;
        }
        piVar24 = piVar25;
      } while (piVar25 != (int *)0x0);
LAB_0c36f952:
      uVar32 = func_0x0c15e46c(uVar23,iVar15,iVar16,iVar3,uVar27,1,&uStack_50);
      iVar3 = (int)((ulonglong)uVar32 >> 0x20);
      func_0x0c35baf8(uVar23,iVar3,(int)uVar27,iVar14);
      uVar13 = extraout_r1_39;
      if (iVar3 == 6) {
        func_0x0c35f0d4(uVar23);
        uVar13 = extraout_r1_40;
      }
      func_0x0c35baf8(uVar23,uVar13,(int)uVar32,iVar3);
      uStack_40._0_4_ = 0;
      iVar3 = func_0x0c35ced8(uVar23,extraout_r1_41,uVar17,uVar9,0x2c73e916,&uStack_40);
      if (iVar3 == 0) {
        uStack_40._0_4_ = 1;
      }
      uStack_40 = CONCAT44(uStack_40._4_4_,(uint)uStack_40);
      if ((uint)uStack_40 != 0) {
        iStack_68 = iVar5;
        uStack_40 = CONCAT44(uStack_40._4_4_,(uint)uStack_40);
      }
    }
    piStack_5c = (int *)func_0x0c375262(piStack_5c);
    if (piStack_5c == (int *)0x0) {
LAB_0c36f9cc:
      piVar24 = *(int **)(iVar18 + 0xbc);
      *(undefined4 *)(iVar18 + 0xb8) = 0;
      while (piVar24 != (int *)(iVar18 + 0xc0)) {
        if ((int *)piVar24[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar24[4] + 4))();
        }
        piVar25 = (int *)piVar24[1];
        piVar8 = piVar24;
        if ((int *)piVar24[1] == (int *)0x0) {
          do {
            piVar24 = (int *)piVar8[2];
            bVar26 = piVar8 != (int *)*piVar24;
            piVar8 = piVar24;
          } while (bVar26);
        }
        else {
          do {
            piVar24 = piVar25;
            piVar25 = (int *)*piVar24;
          } while ((int *)*piVar24 != (int *)0x0);
        }
      }
      func_0x0c475008(*(undefined4 *)(iVar18 + 0xc0));
      *(int **)(iVar18 + 0xbc) = piVar24;
      *(undefined4 *)(iVar18 + 0xc0) = 0;
      *(undefined4 *)(iVar18 + 0xc4) = 0;
      func_0x0c35baf8(uVar23,extraout_r1_42,piVar22,(int)(uVar28 >> 0x20));
      func_0x0c35baf8(uVar23,extraout_r1_43,piVar4,(int)(uVar29 >> 0x20));
      func_0x0c35baf8(uVar23,extraout_r1_44,uVar17,uVar9);
      return;
    }
    iVar3 = (**(code **)(*piStack_5c + 8))();
    if ((iVar3 != 0) || (iStack_68 != 0)) goto LAB_0c36f9cc;
  } while( true );
LAB_0c36f8fe:
  piVar8 = (int *)(**(code **)(*piVar25 + 0x24))(piVar25);
  iVar15 = *piVar8;
  if ((uint)(piVar8[1] - iVar15 >> 2) <= uVar10) goto LAB_0c36f952;
  uVar32 = (**(code **)(*piVar25 + 0x24))(piVar25);
  if (piVar24 == *(int **)(*(int *)uVar32 + uVar10 * 4)) {
    if ((int)((uint)*(byte *)(piVar25 + 0x18) << 0x1f) < 0) {
      iVar15 = piVar25[0x1a];
    }
    else {
      iVar15 = (int)piVar25 + 0x61;
    }
    func_0x0c469a76(uVar23,(int)((ulonglong)uVar32 >> 0x20),(int)uVar27,iVar14,iVar15,uVar10);
    iVar15 = extraout_r1_38;
    goto LAB_0c36f952;
  }
  uVar10 = uVar10 + 1;
  goto LAB_0c36f8fe;
}


