// on_snap_wakeup_reminder_keyevent @ 0xc7e03e4  (thumb)

undefined8 on_snap_wakeup_reminder_keyevent(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  uVar3 = uRam2013ceac;
  uVar4 = execute_scene();
  iVar1 = (int)uVar4;
  if (iVar1 == 0) {
    return 0x600000000;
  }
  iVar2 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar4 >> 0x20),in_stack_00000000,in_stack_00000004,uVar3);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    switch(in_stack_00000008) {
    case 0:
      FUN_0c85475c(1,0x2cc97984,0x2cc97908,0x1bf);
      uVar4 = FUN_0c7d63b8(param_1,extraout_r1_01,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44)
                  ,uVar3);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        FUN_0c7d63f8(param_1,uVar3,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44));
        uVar3 = extraout_r1_05;
      }
      uVar4 = common_settings_ecb(param_1,uVar3,in_stack_00000000,in_stack_00000004);
      *(undefined8 *)(iVar1 + 0x40) = uVar4;
      break;
    case 1:
      FUN_0c85475c(1,0x2cc979c0,0x2cc97908,0x1c4);
      uVar4 = FUN_0c7d63b8(param_1,extraout_r1_02,*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c)
                  ,uVar3);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        FUN_0c7d63f8(param_1,uVar3,*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c));
        uVar3 = extraout_r1_04;
      }
      uVar4 = common_settings_ecb(param_1,uVar3,in_stack_00000000,in_stack_00000004);
      *(undefined8 *)(iVar1 + 0x38) = uVar4;
      break;
    case 2:
      FUN_0c85475c(1,0x2cc9794c,0x2cc97908,0x1ba);
      uVar4 = FUN_0c7d63b8(param_1,extraout_r1_00,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34)
                  ,uVar3);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        FUN_0c7d63f8(param_1,uVar3,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34));
        uVar3 = extraout_r1_06;
      }
      uVar4 = common_settings_ecb(param_1,uVar3,in_stack_00000000,in_stack_00000004);
      *(undefined8 *)(iVar1 + 0x30) = uVar4;
      break;
    case 3:
      FUN_0c85475c(1,0x2cc97918,0x2cc97908,0x1b4);
      uVar4 = FUN_0c7d63b8(param_1,extraout_r1,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),
                  uVar3);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        FUN_0c7d63f8(param_1,uVar3,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c));
        uVar3 = extraout_r1_03;
      }
      uVar4 = common_settings_ecb(param_1,uVar3,in_stack_00000000,in_stack_00000004);
      *(undefined8 *)(iVar1 + 0x28) = uVar4;
    }
    uVar3 = 1;
  }
  return CONCAT44(1,uVar3);
}


