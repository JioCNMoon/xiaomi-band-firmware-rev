// FUN_0c82a7d0 @ 0xc82a7d0  (thumb)

void FUN_0c82a7d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar3;
  
  uVar3 = Anim();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  bt_pm_remote_device_disconnected(param_1,&UNK_0c8ea719,0x2cca01c4,1);
  bt_pm_remote_device_disconnected(param_1,&UNK_0c8ea6f9,0x2cca01d4,1);
  adjust_temp_by_spec(param_1,extraout_r1,uVar1,uVar2,0x2cca01c4);
  adjust_temp_by_spec(param_1,extraout_r1_00,uVar1,uVar2,0x2cca01d4);
  FUN_0c7d63f8(param_1,extraout_r1_01,uVar1,uVar2);
  return;
}


