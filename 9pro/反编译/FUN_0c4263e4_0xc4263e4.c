//  @ 0xc4263e4  (thumb)

void FUN_0c4263e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar6;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = func_0x0c14ea7a(param_1,0x2c623714);
  uVar3 = (undefined4)((ulonglong)uStack_38 >> 0x20);
  uVar1 = (undefined4)uStack_38;
  uStack_30 = 0xffffffff;
  uStack_2c = 0;
  uVar6 = func_0x0c1520f8(param_1,uVar3,param_3,param_4,0x2c5eb132);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  uVar6 = func_0x0c35c476(param_1,uVar4,uVar2,uVar4);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    func_0x0c35b98e(param_1,uVar5,uVar2,uVar4,param_3,param_4,2,&uStack_38);
    uVar5 = extraout_r1;
  }
  func_0x0c35baf8(param_1,uVar5,uVar1,uVar3);
  func_0x0c35baf8(param_1,extraout_r1_00,0xffffffff,0);
  func_0x0c35baf8(param_1,extraout_r1_01,uVar2,uVar4);
  return;
}


