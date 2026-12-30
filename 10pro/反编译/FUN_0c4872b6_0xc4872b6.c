// FUN_0c4872b6 @ 0xc4872b6  (thumb)

void FUN_0c4872b6(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = *param_4;
  *param_3 = iVar1;
  *(int *)(iVar1 + 4) = param_4[1];
  aod_alarm_cb(param_4);
  FUN_0c130d20(6,0x2cba6f3c,0x2cba699c,0x2cd23df4);
  return;
}


