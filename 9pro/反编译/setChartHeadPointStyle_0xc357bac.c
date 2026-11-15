// setChartHeadPointStyle @ 0xc357bac  (thumb)

undefined8 setChartHeadPointStyle(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  int iVar10;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 uVar11;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint auStack_180 [77];
  uint uStack_4c;
  int iStack_48;
  
  uStack_1b0 = 0;
  iStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  func_0x0c35d0f0(&uStack_1b0);
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  func_0x0c35d0f0(&uStack_1c8);
  iVar1 = func_0x0c35c2f8(param_1,extraout_r1,*param_2,param_2[1]);
  iVar4 = iRam200d280c;
  if (iVar1 == 0) {
    uVar14 = 0x300000000;
    goto LAB_0c357d6a;
  }
  iVar2 = iVar1;
  if (iRam200d280c != 0) goto LAB_0c357c26;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70ad93,0x53,0x2c70ae0f,0x2c70adb8,0x2c5e8ede,0x2c70ada5);
  uVar9 = 0x53;
  while( true ) {
    iVar2 = func_0x0c064b8a(0x2c70a626,uVar9,iVar4);
LAB_0c357c26:
    piVar3 = (int *)func_0x0c36d9f2(iVar4,iVar2);
    if (piVar3 != (int *)0x0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70ad93,0x55,0x2c70ae1e,0x2c70adb8,0x2c5e8ede,0x2c70a6f4);
    uVar9 = 0x55;
    iVar4 = 0;
  }
  func_0x0c35d0ce(&uStack_1b0,0x2c6aad0e);
  func_0x0c35d0ce(&uStack_1b0,0x2c6aaf2d);
  func_0x0c35d0ce(&uStack_1b0,iVar1);
  func_0x0c35d094(&uStack_1c8,uStack_1b0,iStack_1ac);
  func_0x0c35d0ce(&uStack_1b0,0x2c70ae2d);
  func_0x0c433618(&uStack_1b0);
  uVar9 = uStack_1b0;
  iVar4 = func_0x0c35d3ac(uStack_1b0);
  if (iVar4 == 0) {
    func_0x0c35e5e0(1,0x2c70ae56,0x2c70ad93,0x6b);
    auStack_180[0] = auStack_180[0] & 0xffffff00;
    func_0x0c45d5a6(&uStack_1b0,iStack_1ac + -2,auStack_180);
    uVar13 = func_0x0c425f54(param_1,uStack_1b0);
  }
  else {
    func_0x0c35e5e0(1,0x2c70ae36,0x2c70ad93,0x68);
    uVar13 = func_0x0c425db0(param_1,uVar9);
  }
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  if (iVar4 == 6) {
    func_0x0c35f0d4(param_1);
    func_0x0c35baf8(param_1,extraout_r1_00,(int)uVar13,6);
  }
  uVar14 = func_0x0c14dd80(param_1);
  iVar10 = (int)((ulonglong)uVar14 >> 0x20);
  uVar9 = (undefined4)uVar14;
  iVar2 = iVar10;
  if (iVar10 == 6) {
    func_0x0c35f0d4(param_1);
    func_0x0c35baf8(param_1,extraout_r1_01,uVar9,6);
    func_0x0c35baf8(param_1,extraout_r1_02,(int)uVar13,iVar4);
    iVar2 = extraout_r1_03;
  }
  func_0x0c469a90(param_1,iVar2,uVar9,iVar10,0x2c70ae92);
  func_0x0c35d0ce(&uStack_1c8,0x2c70ae9f);
  func_0x0c433618(&uStack_1c8);
  uStack_198 = 0;
  iStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  func_0x0c35d0f0(&uStack_198);
  uVar7 = uStack_1c8;
  iVar4 = func_0x0c35d3d4(&uStack_198,uStack_1c8);
  if (iVar4 == 0) {
    func_0x0c433618(&uStack_198);
    uVar13 = func_0x0c175a74(param_1,uStack_198,iStack_194 + -1,uVar7);
    iVar4 = (int)((ulonglong)uVar13 >> 0x20);
    uVar7 = (undefined4)uVar13;
    if (iVar4 == 6) {
      func_0x0c35f0d4(param_1);
      uVar13 = CONCAT44(extraout_r1_04,uVar7);
      iVar4 = 6;
    }
    else {
      func_0x0c469a90(param_1,iVar4,uVar9,iVar10,0x2c69a357);
      uVar13 = func_0x0c1520f8(param_1,extraout_r1_05,uVar7,iVar4,0x2c683d27);
      iVar8 = (int)((ulonglong)uVar13 >> 0x20);
      iVar10 = (int)uVar13;
      iVar2 = iVar8;
      if ((iVar8 != 3) && ((iVar8 != -1 || (*(short *)(iVar10 + 6) != 3)))) {
        uVar13 = func_0x0c35cf20(param_1,iVar8,iVar10,iVar8,0x2c70aee0);
        uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar2 = (int)uVar13;
        if (iVar2 != 0) {
          iVar5 = func_0x0c434888();
          if (iVar5 != 0) {
            iVar5 = (**(code **)(*piVar3 + 0x48))(piVar3);
            auStack_180[0] = 10;
            uVar9 = func_0x0c3b4d30(iVar2);
            puVar6 = (undefined4 *)func_0x0c3a086a(iVar5 + 0x17c,auStack_180);
            *puVar6 = uVar9;
          }
          func_0x0c14c12c(param_1,iVar2);
          uVar9 = extraout_r1_06;
        }
        uVar13 = func_0x0c35cf20(param_1,uVar9,iVar10,iVar8,0x2c70aef0);
        iVar2 = (int)((ulonglong)uVar13 >> 0x20);
        iVar5 = (int)uVar13;
        if (iVar5 != 0) {
          iVar2 = func_0x0c434888();
          if (iVar2 != 0) {
            iVar2 = (**(code **)(*piVar3 + 0x48))(piVar3);
            auStack_180[0] = 0x21;
            uVar9 = func_0x0c3b4d30(iVar5);
            puVar6 = (undefined4 *)func_0x0c3a086a(iVar2 + 0x17c,auStack_180);
            *puVar6 = uVar9;
          }
          func_0x0c14c12c(param_1,iVar5);
          iVar2 = extraout_r1_07;
        }
      }
      func_0x0c35baf8(param_1,iVar2,iVar10,iVar8);
      uVar13 = func_0x0c1520f8(param_1,extraout_r1_08,uVar7,iVar4,0x2c77af05);
      iVar4 = (int)((ulonglong)uVar13 >> 0x20);
      uVar9 = (undefined4)uVar13;
      if (iVar4 != 3) {
        uVar13 = func_0x0c1520f8(param_1,iVar4,uVar9,iVar4,0x2c70aefa);
        iVar2 = (int)((ulonglong)uVar13 >> 0x20);
        uVar7 = (undefined4)uVar13;
        uStack_1cc = 0;
        if (iVar2 == -7) {
          uVar13 = func_0x0c35c2f8(param_1,0xfffffff9,uVar7,0xfffffff9);
          uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar10 = (int)uVar13;
          if (iVar10 == 0) {
LAB_0c357f54:
            uVar12 = 0;
          }
          else {
            iVar8 = func_0x0c434c78(iVar10,0x2c70af06);
            if (iVar8 == 0) {
              func_0x0c4349c0(auStack_180,0,0x148);
              func_0x0c4805b0(auStack_180);
              uStack_1cc = uStack_4c;
            }
            else {
              iStack_48 = 0;
              uStack_1cc = 0;
            }
            func_0x0c14c12c(param_1,iVar10);
            uVar11 = extraout_r1_11;
            uVar12 = uStack_1cc;
            uStack_1cc = iStack_48;
          }
        }
        else {
          uVar13 = func_0x0c35c45e();
          uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 == 0) goto LAB_0c357f54;
          auStack_180[0] = 0;
          uVar12 = auStack_180[0];
          if (iVar2 != 3) {
            uVar13 = func_0x0c35ca36(param_1,auStack_180,uVar7,iVar2);
            uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar12 = auStack_180[0];
            if ((int)uVar13 == 0) {
              uVar12 = 0;
              auStack_180[0] = uVar12;
            }
          }
        }
        func_0x0c35baf8(param_1,uVar11,uVar7,iVar2);
        uVar13 = CONCAT44(extraout_r1_09,uVar9);
        if (uVar12 != 0) {
          if (uStack_1cc == 0) {
            uVar13 = func_0x0c486004(uVar12);
            uVar13 = func_0x0c48632c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x407e0000);
            func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x407e0000);
            uStack_1cc = func_0x0c486638();
          }
          uVar7 = (**(code **)(*piVar3 + 0x48))(piVar3);
          func_0x0c3a0b04(uVar7,uVar12,uStack_1cc);
          uVar13 = CONCAT44(extraout_r1_10,uVar9);
        }
      }
    }
    func_0x0c35baf8(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar13,iVar4);
  }
  else {
    uVar9 = func_0x0c090b8c();
    func_0x0c35e5e0(3,0x2c70aeae,0x2c70ad93,0x88,uVar7,iVar4,uVar9);
  }
  func_0x0c35d024(&uStack_198);
LAB_0c357d6a:
  func_0x0c14c12c(param_1,iVar1);
  func_0x0c35d024(&uStack_1c8);
  func_0x0c35d024(&uStack_1b0);
  return uVar14;
}


