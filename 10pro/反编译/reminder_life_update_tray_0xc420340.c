// reminder_life_update_tray @ 0xc420340  (FUN_0c3a2658)

undefined4 reminder_life_update_tray(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c4c8090();
  uVar1 = func_0x0c4c81e0(param_1,0);
  sensor_linear_accel_uncal();
  uVar2 = func_0x0c4c8100(param_1);
  uVar3 = func_0x0c4c79b0(param_1);
  func_0x0c4c8628(uVar1,uVar2,uVar3);
  func_0x0c4c8960(uVar1,0x10);
  func_0x0c4c8240(uVar1,0);
  return uVar1;
}


