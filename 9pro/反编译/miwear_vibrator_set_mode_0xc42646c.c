// miwear_vibrator_set_mode @ 0xc42646c  (thumb)

void miwear_vibrator_set_mode
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uStack_28;
  
  uVar5 = 0x2c5e1d2c;
  uVar3 = func_0x0c1520f8();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  uStack_28 = func_0x0c14ea7a(param_1,0x2c5e1d2c);
  uVar4 = func_0x0c35c476(param_1,(int)((ulonglong)uStack_28 >> 0x20),uVar1,uVar2,uVar5);
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar3 = uStack_28;
  if ((int)uVar4 != 0) {
    func_0x0c35b98e(param_1,uVar5,uVar1,uVar2,param_3,param_4,1,&uStack_28);
    uVar5 = extraout_r1;
    uVar3 = uStack_28;
  }
  uStack_28._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_28._0_4_ = (undefined4)uVar3;
  func_0x0c35baf8(param_1,uVar5,(undefined4)uStack_28,uStack_28._4_4_);
  uStack_28 = uVar3;
  func_0x0c35baf8(param_1,extraout_r1_00,uVar1,uVar2);
  return;
}


