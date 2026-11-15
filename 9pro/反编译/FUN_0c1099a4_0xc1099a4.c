//  @ 0xc1099a4  (thumb)

undefined4
FUN_0c1099a4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puVar4;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = unaff_r4;
  param_1[3] = unaff_r6;
  param_1[4] = unaff_r7;
  param_1[5] = 0x462ab1f8;
  param_1[6] = param_4;
  param_1[7] = unaff_r5;
  param_1[8] = unaff_r6;
  param_1[9] = unaff_r7;
  puVar4 = param_1 + 10;
  uVar1 = FUN_0c0fff94(puVar4,1,0);
  FUN_0c0ffd16(puVar4,1);
  FUN_0c10889c(puVar4,0xfff0b9d8,0x2c7598eb);
  FUN_0c10889c(puVar4,2,uVar1);
  iVar2 = FUN_0c0fff1c(puVar4,0xffffffff);
  if (iVar2 == 0) {
    FUN_0c0ffd16(puVar4,0xfffffffe);
    FUN_0c109024(puVar4,uVar1);
    FUN_0c0ffd9e(puVar4,0xfffffffe,1);
    FUN_0c0ffe22(puVar4,1);
    FUN_0c0ffe22(puVar4,0xfffffffd);
    func_0x0c0fa1a0(puVar4,param_1[0xd] + -0x30,1);
    iVar2 = FUN_0c0ffea4(puVar4,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c0ffd16(puVar4,0xfffffffe);
    }
    else {
      control_btn_click_handler(puVar4,2,uVar1);
    }
    iVar2 = FUN_0c10889c(puVar4,2,uVar1);
    if (iVar2 == 0) {
      uVar3 = on_signal(puVar4,1);
      func_0x0c44eb2c(uVar3,0xfffffffe);
      control_btn_click_handler(puVar4,2,uVar1);
    }
    FUN_0c0ffd9e(puVar4,0xfffffffe,1);
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


