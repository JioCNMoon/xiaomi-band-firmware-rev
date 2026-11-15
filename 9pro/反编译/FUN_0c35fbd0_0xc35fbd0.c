//  @ 0xc35fbd0  (thumb)

longlong FUN_0c35fbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 uVar7;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  
  func_0x0c470138();
  if (param_5 == 1) {
    uVar10 = *param_6;
    if (param_6[1] == -1) {
      uVar11 = func_0x0c1520f8(param_1,extraout_r1,uVar10,0xffffffff,0x2c6b2cb2);
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      uVar12 = func_0x0c1520f8(param_1,iVar3,uVar10,0xffffffff,0x2c7072b6);
      iVar4 = (int)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c35f55e(param_1,iVar4,uVar10,0xffffffff,0x2c7072ac);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        func_0x0c45d604(param_1,uVar8,uVar10,0xffffffff,0x2c7072ac);
        uVar8 = extraout_r1_00;
      }
      if ((iVar3 == 3) || (iVar4 == 3)) {
        uVar8 = 0xe3;
        uVar10 = 0x2c70c5ca;
LAB_0c35fc8e:
        FUN_0c35e5e0(2,uVar10,0x2c70c9be,uVar8);
        FUN_0c35baf8(param_1,extraout_r1_01,(int)uVar11,iVar3);
        FUN_0c35baf8(param_1,extraout_r1_02,(int)uVar12,iVar4);
      }
      else {
        iVar16 = iVar3;
        uVar13 = func_0x0c36e1a4(param_1,uVar8,param_3,param_4,uVar11);
        iVar17 = (int)uVar13;
        if ((iVar17 == 0) || (*(int *)(iVar17 + 0x30) == 0)) {
          uVar8 = 0xea;
          uVar10 = 0x2c70c94b;
          goto LAB_0c35fc8e;
        }
        func_0x0c45d604(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar10,0xffffffff,0x2c6b2cb2);
        piVar9 = *(int **)(iVar17 + 0x30);
        uVar13 = FUN_0c35f55e(param_1,extraout_r1_03,uVar10,0xffffffff,0x2c77af05);
        iVar17 = (int)uVar13;
        if (iVar17 == 0) {
          uVar13 = func_0x0c14dd80(param_1);
          uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
          func_0x0c469a76(param_1,uVar8,(int)uVar13,uVar8,0x2c7705a0,0);
          uVar14 = func_0x0c14dd98(param_1);
          uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar15 = func_0x0c14ea7a(param_1,0x2c65caaf);
          func_0x0c46997c(param_1,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar1,0,iVar17,uVar15
                         );
          func_0x0c46997c(param_1,0,(int)uVar14,uVar1,1,iVar17,0,0);
          func_0x0c469a90(param_1,extraout_r1_04,(int)uVar13,uVar8,0x2c7504cb,iVar17,uVar14);
          func_0x0c469a90(param_1,extraout_r1_05,uVar10,0xffffffff,0x2c77af05,iVar17,uVar13);
          uVar8 = extraout_r1_06;
        }
        else {
          uVar13 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar10,0xffffffff,
                                   0x2c77af05);
          uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
          uVar1 = (undefined4)uVar13;
          uVar13 = FUN_0c35f55e(param_1,uVar5,uVar1,uVar5,0x2c7504cb);
          uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) {
            uVar13 = func_0x0c1520f8(param_1,uVar8,uVar1,uVar5,0x2c7504cb);
            uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar8 = (undefined4)uVar13;
            uVar13 = FUN_0c35c486(param_1,uVar6,uVar8,uVar6);
            if ((int)uVar13 == 0) {
              func_0x0c45d604(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar1,uVar5,0x2c7504cb);
              uVar13 = func_0x0c14dd98(param_1);
              uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
              uVar14 = func_0x0c14ea7a(param_1,0x2c65caaf);
              func_0x0c46997c(param_1,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,uVar7,0,iVar16,
                              uVar14);
              func_0x0c46997c(param_1,1,(int)uVar13,uVar7,1,iVar16,0,0);
              func_0x0c469a90(param_1,extraout_r1_13,uVar1,uVar5,0x2c7504cb,iVar16,uVar13);
              uVar7 = extraout_r1_14;
            }
            else {
              uVar13 = func_0x0c14ea7a(param_1,0x2c65caaf);
              func_0x0c46997c(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar8,uVar6,0,iVar16,uVar13);
              func_0x0c46997c(param_1,extraout_r1_07,uVar8,uVar6,1,iVar16,0,0);
              uVar7 = extraout_r1_08;
            }
            FUN_0c35baf8(param_1,uVar7,uVar8,uVar6);
            uVar8 = extraout_r1_09;
          }
          FUN_0c35baf8(param_1,uVar8,uVar1,uVar5);
          uVar8 = extraout_r1_10;
        }
        uVar13 = FUN_0c35ce5e(param_1,uVar8,uVar10,0xffffffff);
        uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar10 = FUN_0c35c2f8(param_1,uVar10,(int)uVar13,uVar10);
        (**(code **)(*piVar9 + 0xac))(piVar9,uVar10,0,1);
        FUN_0c35baf8(param_1,extraout_r1_11,(int)uVar11,iVar3);
        FUN_0c35baf8(param_1,extraout_r1_12,(int)uVar12,iVar4);
        func_0x0c14c12c(param_1,uVar10);
      }
      uVar2 = 3;
      goto LAB_0c35fc04;
    }
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c9be,0xd5);
  }
  else {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c9be,0xd5,1,param_5);
  }
  uVar2 = 6;
LAB_0c35fc04:
  return (ulonglong)uVar2 << 0x20;
}


