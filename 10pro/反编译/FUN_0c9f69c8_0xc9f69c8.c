// FUN_0c9f69c8 @ 0xc9f69c8  (thumb)

void FUN_0c9f69c8(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    aod_alarm_cb();
    return;
  }
  FUN_0c130d20(3,0x2ccbcbb0,0x2cbf5f50,0x2cdc2694);
  return;
}


