// renderMode @ 0xc34b874  (thumb)

undefined8
renderMode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar4 = *param_6;
  uVar5 = param_6[1];
  func_0x0c35e5e0(3,0x2c705aea,0x2c705d86,699,0x2c705d86);
  uVar6 = func_0x0c15235c(param_1,extraout_r1,param_3,param_4,uRam200d56c0);
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
    func_0x0c35e5e0(3,0x2c705d99,0x2c705d86,0x2c1,0x2c705d86);
    uVar1 = extraout_r1_00;
  }
  else {
    if (param_7 < 7) {
      iVar3 = *(int *)((int)uVar6 + (param_7 + 2) * 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x7c) != 3)) {
        param_7 = func_0x0c093088(iVar3 + 4);
        if ((int)param_7 < 0) {
          uVar2 = 0x2d5;
          uVar1 = 0x2c705e07;
          goto LAB_0c34b8e8;
        }
        *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 0x10;
        func_0x0c0961e8(iVar3 + 4,0);
        func_0x0c35baf8(param_1,extraout_r1_03,*(undefined4 *)(iVar3 + 0x78),
                        *(undefined4 *)(iVar3 + 0x7c));
        *(undefined4 *)(iVar3 + 0x78) = 0;
        *(undefined4 *)(iVar3 + 0x7c) = 3;
        uVar1 = extraout_r1_04;
      }
      func_0x0c42646c(param_1,uVar1,uVar4,uVar5);
      FUN_0c34b538(param_1,extraout_r1_05,uVar4,uVar5);
      func_0x0c35e5e0(3,0x2c705e4b,0x2c705d86,0x2ed,0x2c705d86);
      uVar1 = 1;
      uVar4 = 1;
      goto LAB_0c34b964;
    }
    uVar2 = 0x2c8;
    uVar1 = 0x2c705dd1;
LAB_0c34b8e8:
    func_0x0c35e5e0(3,uVar1,0x2c705d86,uVar2,0x2c705d86,param_7);
    uVar1 = extraout_r1_02;
  }
  func_0x0c4263e4(param_1,uVar1,uVar4,uVar5);
  FUN_0c34b538(param_1,extraout_r1_01,uVar4,uVar5);
  uVar1 = 0;
  uVar4 = 6;
LAB_0c34b964:
  return CONCAT44(uVar4,uVar1);
}


