//  @ 0xc359b88  (thumb)

undefined8
FUN_0c359b88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar10;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar11;
  undefined4 extraout_r1_05;
  int iVar12;
  int extraout_r1_06;
  int iVar13;
  undefined4 extraout_r1_07;
  undefined4 uVar14;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_9c;
  int iStack_8c;
  int iStack_88;
  byte bStack_84;
  undefined1 auStack_83 [3];
  uint uStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  if (param_5 < 2) {
    return 0x300000000;
  }
  uVar1 = func_0x0c35c2f8(param_1,param_2,*param_6,param_6[1]);
  iStack_8c = -1;
  uVar15 = param_6[2];
  uVar16 = param_6[3];
  iVar2 = func_0x0c35c45e(uVar15,uVar16);
  if ((iVar2 == 0) || (func_0x0c35ca36(param_1,&iStack_8c,uVar15,uVar16), iStack_8c < 0)) {
    func_0x0c35e5e0(3,0x2c70b516,0x2c70b509,0x202);
    return 0x300000000;
  }
  uVar20 = func_0x0c35f55e(param_1,extraout_r1,param_6[4],param_6[5],0x2c709ca2);
  if ((int)uVar20 == 0) {
LAB_0c359c0c:
    uVar22 = 0x300000000;
    uVar20 = 0x300000000;
    uVar21 = 0x300000000;
    iStack_9c = 0;
  }
  else {
    uVar20 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar20 >> 0x20),param_6[4],param_6[5],
                             0x2c70b547);
    if ((int)uVar20 == 0) goto LAB_0c359c0c;
    uVar20 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar20 >> 0x20),param_6[4],param_6[5],
                             0x2c70b553);
    iStack_9c = (int)uVar20;
    if (iStack_9c == 0) goto LAB_0c359c0c;
    uVar20 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar20 >> 0x20),param_6[4],param_6[5],
                             0x2c709ca2);
    uVar21 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar20 >> 0x20),param_6[4],param_6[5],
                             0x2c70b553);
    uVar22 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar21 >> 0x20),param_6[4],param_6[5],
                             0x2c70b547);
  }
  iVar2 = iStack_8c;
  uStack_b0 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uStack_ac = (undefined4)uVar22;
  uStack_a8 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uStack_a4 = (undefined4)uVar21;
  iVar19 = (int)((ulonglong)uVar20 >> 0x20);
  uVar16 = (undefined4)uVar20;
  uVar15 = func_0x0c434888(uVar1);
  func_0x0c0781a8(&bStack_84,uVar1,uVar15);
  if (iVar19 == 3) {
    func_0x0c35e5e0(3,0x2c709cc8,0x2c70b55c,0x381,0x2c70b55c);
    goto LAB_0c359dbe;
  }
  iVar3 = func_0x0c15235c(param_1,extraout_r1_00,uVar16,iVar19,1);
  piVar18 = *(int **)(iVar3 + 0x9c);
  if (piVar18 == (int *)0x0) {
    func_0x0c35e5e0(3,0x2c70b56c,0x2c70b55c,0x387,0x2c70b55c);
  }
  iVar4 = (**(code **)(*piVar18 + 0x5c))(piVar18);
  if (iVar4 == 0) {
    func_0x0c35e5e0(3,0x2c70b590,0x2c70b55c,0x38c,0x2c70b55c);
  }
  *(undefined1 *)(iVar3 + 0x44) = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  func_0x0c0783be(&uStack_78,0x2c6aad0e);
  uVar15 = (**(code **)(*piVar18 + 0x34))(piVar18);
  uVar5 = func_0x0c434888();
  func_0x0c0781a8(&uStack_6c,uVar15,uVar5);
  puVar6 = (uint *)func_0x0c4593f2(&uStack_6c,0x2c6aaf2d);
  uStack_60 = *puVar6;
  uStack_5c = puVar6[1];
  uStack_58 = puVar6[2];
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6 = (uint *)func_0x0c07833a(&uStack_60,0x2c65f041);
  uStack_54 = *puVar6;
  uStack_50 = puVar6[1];
  uStack_4c = puVar6[2];
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  uVar10 = uStack_4c;
  uVar17 = uStack_50;
  if (-1 < (int)(uStack_54 << 0x1f)) {
    uVar10 = (int)&uStack_54 + 1;
    uVar17 = uStack_54 >> 1 & 0x7f;
  }
  func_0x0c0782c0(&uStack_78,uVar10,uVar17);
  func_0x0c0761d8(&uStack_54);
  func_0x0c0761d8(&uStack_60);
  func_0x0c0761d8(&uStack_6c);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uVar10 = uStack_74;
  if ((uStack_78 & 1) == 0) {
    uVar10 = (uStack_78 & 0xff) >> 1;
  }
  uVar17 = uStack_80;
  if (-1 < (int)((uint)bStack_84 << 0x1f)) {
    uVar17 = (uint)(bStack_84 >> 1);
  }
  iVar7 = iStack_70;
  if ((uStack_78 & 1) == 0) {
    iVar7 = (int)&uStack_78 + 1;
  }
  func_0x0c0780e8(&uStack_6c,iVar7,uVar10,uVar17 + uVar10);
  if (-1 < (int)((uint)bStack_84 << 0x1f)) {
    puStack_7c = auStack_83;
  }
  func_0x0c0782c0(&uStack_6c,puStack_7c,uVar17);
  func_0x0c07813e(&uStack_54,&uStack_6c);
  iVar7 = func_0x0c37a2c4(iVar4,&uStack_54);
  func_0x0c0761d8(&uStack_54);
  if (iVar7 == 0) {
    uVar5 = 0x39f;
    uVar15 = 0x2c70b5b5;
LAB_0c359da8:
    func_0x0c35e5e0(3,uVar15,0x2c70b55c,uVar5);
  }
  else {
    *(int *)(iVar3 + 0x60) = iVar7;
    uVar20 = func_0x0c35ceb0(param_1,extraout_r1_01,uVar16,iVar19,0x2c70b5e2);
    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
    if (iVar11 == 3) {
      func_0x0c35e5e0(3,0x2c70b5eb,0x2c70b55c,0x3a8);
    }
    else {
      uVar21 = func_0x0c35ceb0(param_1,iVar11,(int)uVar20,iVar11,0x2c75a2b2);
      iVar9 = (int)((ulonglong)uVar21 >> 0x20);
      uVar15 = (undefined4)uVar21;
      if (iVar9 == 3) {
        func_0x0c35e5e0(2,0x2c70b626,0x2c70b55c,0x3ac);
        uVar15 = extraout_r1_05;
      }
      else {
        iStack_88 = -1;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uVar21 = func_0x0c35c486(param_1,iVar9,uVar15,iVar9);
        uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 != 0) {
          uVar21 = func_0x0c35cfb4(param_1,uVar5,uVar15,iVar9,0);
          iVar12 = (int)((ulonglong)uVar21 >> 0x20);
          iVar13 = iVar12;
          if (iVar12 == -7) {
            uVar5 = func_0x0c35c2f8(param_1,0xfffffff9,(int)uVar21,0xfffffff9);
            uStack_54 = 0;
            uStack_50 = 0;
            uVar17 = uStack_78 & 1;
            uVar10 = uStack_74;
            if ((uStack_78 & 1) == 0) {
              uVar10 = (uStack_78 & 0xff) >> 1;
            }
            uStack_4c = 0;
            iVar8 = func_0x0c434888();
            iVar13 = iStack_70;
            if (uVar17 == 0) {
              iVar13 = (int)&uStack_78 + 1;
            }
            func_0x0c0780e8(&uStack_54,iVar13,uVar10,iVar8 + uVar10);
            func_0x0c0782c0(&uStack_54,uVar5,iVar8);
            if ((int)(uStack_60 << 0x1f) < 0) {
              func_0x0c4908d4(uStack_58,uStack_60 & 0xfffffffe);
            }
            uStack_60 = uStack_54;
            uStack_5c = uStack_50;
            uStack_58 = uStack_4c;
            func_0x0c14c12c(param_1,uVar5);
            iVar13 = extraout_r1_06;
          }
          func_0x0c35baf8(param_1,iVar13,(int)uVar21,iVar12);
          uVar21 = func_0x0c35cfb4(param_1,extraout_r1_07,uVar15,iVar9,1);
          uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
          uVar22 = func_0x0c35c45e();
          uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if ((int)uVar22 != 0) {
            func_0x0c35ca36(param_1,&iStack_88,(int)uVar21,uVar14);
            uVar5 = extraout_r1_08;
          }
          func_0x0c35baf8(param_1,uVar5,(int)uVar21,uVar14);
          uVar5 = extraout_r1_09;
        }
        func_0x0c35baf8(param_1,uVar5,uVar15,iVar9);
        func_0x0c07813e(&uStack_54,&uStack_60);
        iVar9 = func_0x0c37a2c4(iVar4,&uStack_54);
        func_0x0c0761d8(&uStack_54);
        if ((iStack_88 < 0) || (iVar9 == 0)) {
          func_0x0c35e5e0(3,0x2c70b667,0x2c70b55c,0x3d2);
        }
        else if (iStack_88 < *(int *)(iVar9 + 0x10)) {
          func_0x0c363734(iVar3 + 0x70,*(undefined4 *)(*(int *)(iVar9 + 0x14) + iStack_88 * 4));
        }
        func_0x0c37a1e0(iVar4,iVar9);
        func_0x0c0761d8(&uStack_60);
        uVar15 = extraout_r1_10;
      }
      func_0x0c35baf8(param_1,uVar15,(int)uVar20,iVar11);
    }
    func_0x0c367b14(iVar3 + 0x70,piVar18);
    iVar2 = *(int *)(*(int *)(iVar7 + 0x14) + iVar2 * 4);
    if (iVar2 == 0) {
      uVar5 = 0x3de;
      uVar15 = 0x2c70b6a6;
      goto LAB_0c359da8;
    }
    func_0x0c427ed8(&uStack_54,param_1,uVar16,iVar19,iVar3,*(undefined4 *)(iVar2 + 0x1c),
                    *(undefined4 *)(iVar2 + 0x18));
    func_0x0c187518(&uStack_54);
  }
  func_0x0c0761d8(&uStack_6c);
  func_0x0c0761d8(&uStack_78);
LAB_0c359dbe:
  func_0x0c0761d8(&bStack_84);
  if (iStack_9c != 0) {
    func_0x0c35baf8(param_1,extraout_r1_02,uVar16,iVar19);
    func_0x0c35baf8(param_1,extraout_r1_03,uStack_a4,uStack_a8);
    func_0x0c35baf8(param_1,extraout_r1_04,uStack_ac,uStack_b0);
  }
  func_0x0c14c12c(param_1,uVar1);
  return 0x300000000;
}


