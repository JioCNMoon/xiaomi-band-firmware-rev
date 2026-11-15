//  @ 0xc34c9e0  (thumb)

void FUN_0c34c9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x2c6ee3f7;
  uVar3 = func_0x0c1520f8();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  uVar3 = func_0x0c35c476(param_1,uVar2,uVar1,uVar2,uVar4);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    func_0x0c35b98e(param_1,uVar4,uVar1,uVar2,param_3,param_4,1,&param_5);
    uVar4 = extraout_r1;
  }
  func_0x0c35baf8(param_1,uVar4,param_5,param_6);
  func_0x0c35baf8(param_1,extraout_r1_00,uVar1,uVar2);
  func_0x0c35baf8(param_1,extraout_r1_01,param_3,param_4);
  return;
}


