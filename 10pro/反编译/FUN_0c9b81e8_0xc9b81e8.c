// FUN_0c9b81e8 @ 0xc9b81e8  (thumb)

void FUN_0c9b81e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = report_screen_on_count_power_event(0x100);
  uVar2 = report_screen_on_count_power_event(0x100);
  FUN_0c12a8bc(uVar1,0x100,0x2cb5c644,param_1,param_3);
  FUN_0c12a8bc(uVar2,0x100,0x2cb5c644,param_2,param_3);
  iVar3 = FUN_0c1112e8(uVar1,uVar2);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2ccaeac8,0x2cb8991c,0x2cdbc624,param_1,param_3,param_2);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(6,0x2ccaeae8,0x2cb8991c,0x2cdbc624,param_1,param_3,param_2,*puVar4);
  }
  aod_alarm_cb(uVar1);
  aod_alarm_cb(uVar2);
  return;
}


