// refreshDisplaySize @ 0xc34b670  (thumb)

void refreshDisplaySize(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar3 = 0x159;
    uVar2 = 0x2c7059a2;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + -4);
    uStack_28 = func_0x0c14dd80(uVar4);
    uVar3 = (undefined4)((ulonglong)uStack_28 >> 0x20);
    uVar2 = (undefined4)uStack_28;
    iVar1 = func_0x0c35c476(uVar4,uVar3,*(undefined4 *)(param_1 + 0x74),
                            *(undefined4 *)(param_1 + 0x78));
    if (iVar1 != 0) {
      func_0x0c486028(*(undefined4 *)(param_3 + 8));
      func_0x0c4699f0(uVar4,extraout_r1,uVar2,uVar3,0x2c65c35d);
      func_0x0c486028(*(undefined4 *)(param_3 + 0xc));
      func_0x0c4699f0(uVar4,extraout_r1_00,(undefined4)uStack_28,uStack_28._4_4_,0x2c65c370);
      func_0x0c486028(*(undefined4 *)(param_3 + 0x10));
      func_0x0c4699f0(uVar4,extraout_r1_01,(undefined4)uStack_28,uStack_28._4_4_,0x2c65c393);
      func_0x0c35b98e(uVar4,extraout_r1_02,*(undefined4 *)(param_1 + 0x74),
                      *(undefined4 *)(param_1 + 0x78),0,3,1,&uStack_28);
      func_0x0c35baf8(uVar4,extraout_r1_03,(undefined4)uStack_28,uStack_28._4_4_);
      return;
    }
    uVar3 = 0x163;
    uVar2 = 0x2c7059d4;
  }
  func_0x0c35e5e0(3,uVar2,0x2c705d24,uVar3,0x2c705d24);
  return;
}


