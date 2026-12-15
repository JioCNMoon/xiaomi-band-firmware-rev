// FUN_0c3b6a00 @ 0xc3b6a00  (thumb)

undefined4
FUN_0c3b6a00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  if (param_6 == -1) {
    uVar6 = FUN_0c23303c(param_1,param_2,param_5,0xffffffff,0x2cbc4d90);
    uVar3 = (undefined4)(uVar6 >> 0x20);
    uVar1 = (undefined4)uVar6;
    uVar7 = FUN_0c23303c(param_1,uVar3,param_5,0xffffffff,0x2cce1184);
    uVar5 = (undefined4)(uVar7 >> 0x20);
    uVar8 = FUN_0c23303c(param_1,uVar5,param_5,0xffffffff,0x2cc1131c);
    uVar4 = (undefined4)(uVar8 >> 0x20);
    FUN_0c23c22c(param_1,uVar4,param_5,0xffffffff,0x2cbc4d90);
    FUN_0c23c22c(param_1,extraout_r1,param_5,0xffffffff,0x2cce1184);
    FUN_0c23c22c(param_1,extraout_r1_00,param_5,0xffffffff,0x2cc1131c);
    uVar9 = FUN_0c21a3b0(param_1,extraout_r1_01,uVar1,uVar3);
    if (((int)uVar9 != 0) ||
       (iVar2 = FUN_0c21a3b0(param_1,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,uVar5), iVar2 != 0))
    {
      uVar1 = FUN_0c3a73ac(param_2 + 0x34,param_3,uVar1,uVar3,uVar7,uVar8);
      return uVar1;
    }
    FUN_0c3b5fc8(2,0x2cc10118,0x2cc100d0,0x15c);
    uVar5 = extraout_r1_02;
    if (0xfffffff4ffffffff < uVar6) {
      FUN_0c3b5ff4(param_1,extraout_r1_02,uVar1,uVar3);
      uVar5 = extraout_r1_04;
    }
    if (0xfffffff4ffffffff < uVar7) {
      FUN_0c3b5ff4(param_1,uVar5,(int)uVar7);
      uVar5 = extraout_r1_03;
    }
    if (0xfffffff4ffffffff < uVar8) {
      FUN_0c3b5ff4(param_1,uVar5,(int)uVar8,uVar4);
    }
  }
  else {
    FUN_0c3b5fc8(3,0x2cc100e4,0x2cc100d0,0x152);
  }
  return 0xffffffff;
}


