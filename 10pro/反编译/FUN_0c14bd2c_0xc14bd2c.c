// FUN_0c14bd2c @ 0xc14bd2c  (thumb)

undefined4 * FUN_0c14bd2c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[10];
  *param_1 = 0x2ccca26c;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    (**(code **)(param_1[8] + iVar1 * 4))(0,param_1,*(undefined4 *)(param_1[9] + iVar1 * 4));
  }
  FUN_0c150fa0(param_1 + 7);
  aod_alarm_cb(param_1[8]);
  aod_alarm_cb(param_1[9]);
  aod_alarm_cb(param_1[0xc]);
  aod_alarm_cb(param_1[0xf]);
  FUN_0c688864(param_1,0x48);
  return param_1;
}


