// FUN_0c6562c4 @ 0xc6562c4  (thumb)

undefined4 FUN_0c6562c4(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    Bd_BB(iVar1);
    aod_alarm_cb(iVar1);
    *param_1 = 0;
    return 0;
  }
  return 1;
}


