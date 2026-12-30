// FUN_0c358980 @ 0xc358980  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c358980(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_20;
  
  iVar6 = *param_1;
  iVar3 = param_2;
  if (iVar6 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70af5d,0x21d,0x2c70afad,0x2c70af76,0x2c5e8ede,0x2c70a906);
    FUN_0c064b8a(_FUN_0c358bb0,0x21d,0);
    iVar3 = extraout_r1;
  }
  uStack_20._0_4_ = 0;
  uStack_20._4_4_ = 3;
  iVar7 = *(int *)(iVar6 + 0x40);
  if (*(int *)(iVar6 + 0x4c) == 7) {
    iVar3 = *(int *)(iVar6 + 0x6c);
    if (iVar3 != 0) {
      uVar8 = FUN_0c353144(iVar6);
      *(undefined8 *)(iVar6 + 0x58) = uVar8;
      FUN_0c3588b8(iVar6,*(int *)(iVar6 + 0x6c) + 0x20);
      FUN_0c35c634(*(undefined4 *)(iVar6 + 0x40),extraout_r1_02,*(undefined4 *)(iVar6 + 0x58),
                   *(undefined4 *)(iVar6 + 0x5c),0x2c70af54);
      iVar3 = extraout_r1_03;
    }
  }
  else if ((*(int *)(iVar6 + 0x4c) == 8) && (iVar3 = *(int *)(iVar6 + 0x6c), iVar3 != 0)) {
    uVar8 = FUN_0c3588b8(iVar6,iVar3 + 0x20);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    *(undefined8 *)(iVar6 + 0x58) = uVar8;
  }
  if ((param_2 == 0) && (-1 < *(int *)(iVar6 + 0x44))) {
LAB_0c358b44:
    if (*(int *)(iVar6 + 0x4c) == 5) {
      uStack_20 = FUN_0c14e91c(iVar7,*(undefined4 *)(iVar6 + 100),*(undefined4 *)(iVar6 + 0x50));
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      if (*(int *)(iVar6 + 0x4c) == 4) {
        uStack_20 = FUN_0c17ade8(iVar7,iVar3,0,3,*(undefined4 *)(iVar6 + 0x50),0,0x13,
                                 *(undefined4 *)(iVar6 + 100),&UNK_0c3d6931,iVar6,0);
      }
      else {
        uStack_20 = *(undefined8 *)(iVar6 + 0x58);
      }
    }
  }
  else {
    if (*(int *)(iVar6 + 0x5c) != 3) {
      FUN_0c35e5e0(3,0x2c70afbe,0x2c70af5d,0x238,0x2c70af5d,param_2,*(undefined4 *)(iVar6 + 0x44));
      FUN_0c35baf8(iVar7,extraout_r1_00,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x5c))
      ;
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 3;
      iVar3 = extraout_r1_01;
    }
    if (param_2 == 0) {
      if (-1 < *(int *)(iVar6 + 0x44)) goto LAB_0c358b44;
      uStack_20 = FUN_0c14dd6e(iVar7,iVar3,0,2);
      uVar4 = *(undefined4 *)(iVar6 + 0x44);
      FUN_0c35e5e0(3,0x2c70a9c1,0x2c70af5d,0x247,*(undefined4 *)(iVar6 + 0x60),uVar4);
      uVar8 = FUN_0c3526ce(*(undefined4 *)(iVar6 + 0x44));
      FUN_0c35c634(iVar7,(int)((ulonglong)uVar8 >> 0x20),(undefined4)uStack_20,uStack_20._4_4_,
                   0x2c688713,uVar4,(int)uVar8,0,7);
      param_2 = *(int *)(iVar6 + 0x44);
      uVar8 = uStack_20;
    }
    else {
      uStack_20 = FUN_0c14dd6e(iVar7,iVar3,0,2);
      uVar4 = *(undefined4 *)(iVar6 + 0x44);
      FUN_0c35e5e0(3,0x2c70a9c1,0x2c70af5d,0x241,*(undefined4 *)(iVar6 + 0x60),uVar4);
      uVar5 = 0;
      uVar8 = FUN_0c3526ce(param_2);
      FUN_0c35c634(iVar7,(int)((ulonglong)uVar8 >> 0x20),(undefined4)uStack_20,uStack_20._4_4_,
                   0x2c688713,uVar4,(int)uVar8,uVar5,7);
      uVar8 = uStack_20;
    }
    uStack_20._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar1 = uStack_20._4_4_;
    uStack_20._0_4_ = (undefined4)uVar8;
    uVar5 = (undefined4)uStack_20;
    uStack_20 = uVar8;
    uVar2 = FUN_0c090b8c(param_2);
    uVar8 = FUN_0c14ea7a(iVar7,uVar2);
    FUN_0c35c634(iVar7,0x2c6d1169,uVar5,uVar1,0x2c6d1169,uVar4,uVar8,7);
    uVar4 = 1;
  }
  resource_manager_process_filerecord(*(undefined4 *)(iVar6 + 0x68),uVar4,&uStack_20);
  if (*(int *)(iVar6 + 0x4c) != 4) {
    FUN_0c356930(*(undefined4 *)(iVar7 + 0x18),iVar6,0);
  }
  return;
}


