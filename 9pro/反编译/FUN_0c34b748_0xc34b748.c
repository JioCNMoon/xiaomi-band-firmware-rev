//  @ 0xc34b748  (thumb)

void FUN_0c34b748(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    uVar3 = 0x1aa;
    uVar2 = 0x2c7059a2;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + -4);
    uStack_28 = func_0x0c14dd80(uVar4);
    uVar2 = (undefined4)((ulonglong)uStack_28 >> 0x20);
    uVar3 = (undefined4)uStack_28;
    iVar1 = func_0x0c35c476(uVar4,uVar2,*(undefined4 *)(param_1 + 0x74),
                            *(undefined4 *)(param_1 + 0x78));
    if (iVar1 != 0) {
      func_0x0c486028(*(undefined4 *)(param_3 + 0x10));
      func_0x0c4699f0(uVar4,extraout_r1,uVar3,uVar2,0x2c705d56);
      func_0x0c486028(*(undefined4 *)(param_3 + 0x14));
      func_0x0c4699f0(uVar4,extraout_r1_00,(undefined4)uStack_28,uStack_28._4_4_,0x2c705d5f);
      func_0x0c486028(*(undefined4 *)(param_3 + 0x18));
      func_0x0c4699f0(uVar4,extraout_r1_01,(undefined4)uStack_28,uStack_28._4_4_,0x2c705d69);
      func_0x0c486028(*(undefined4 *)(param_3 + 0x34));
      func_0x0c4699f0(uVar4,extraout_r1_02,(undefined4)uStack_28,uStack_28._4_4_,0x2c7ab162);
      func_0x0c486028(*(undefined4 *)(param_3 + 0x20));
      func_0x0c4699f0(uVar4,extraout_r1_03,(undefined4)uStack_28,uStack_28._4_4_,0x2c705d72);
      func_0x0c486028(*(undefined4 *)(param_3 + 0x24));
      func_0x0c4699f0(uVar4,extraout_r1_04,(undefined4)uStack_28,uStack_28._4_4_,0x2c705d7c);
      func_0x0c35b98e(uVar4,extraout_r1_05,*(undefined4 *)(param_1 + 0x74),
                      *(undefined4 *)(param_1 + 0x78),0,3,1,&uStack_28);
      func_0x0c35baf8(uVar4,extraout_r1_06,(undefined4)uStack_28,uStack_28._4_4_);
      return;
    }
    uVar3 = 0x1b4;
    uVar2 = 0x2c7059d4;
  }
  func_0x0c35e5e0(3,uVar2,0x2c705d42,uVar3,0x2c705d42);
  return;
}


