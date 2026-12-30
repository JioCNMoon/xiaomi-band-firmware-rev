// FUN_0c2fa350 @ 0xc2fa350  (thumb)

void FUN_0c2fa350(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if ((iVar1 == iRam20103db8) || (iVar1 == iRam20103dbc)) {
      FUN_0c2f9fc0();
      aod_alarm_cb(param_1);
      return;
    }
  }
  aod_alarm_cb(param_1);
  return;
}


