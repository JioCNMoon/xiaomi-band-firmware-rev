// FUN_0c2f38f0 @ 0xc2f38f0  (thumb)

void FUN_0c2f38f0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      param_1 = param_4;
    }
    if ((param_3 != 0) && (*(code **)(param_3 + 0x1c) != (code *)0x0)) {
      (**(code **)(param_3 + 0x1c))(param_1);
    }
    iVar1 = FUN_0c2e922c();
    if (iVar1 == 0) break;
    param_4 = (undefined4 *)FUN_0c2e9250(iVar1);
    param_1 = (undefined4 *)*param_4;
    param_3 = param_4[1];
  }
  FUN_0c144f08();
  aod_alarm_cb();
  return;
}


