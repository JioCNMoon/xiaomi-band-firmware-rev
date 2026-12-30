// FUN_0c9f6a58 @ 0xc9f6a58  (thumb)

void FUN_0c9f6a58(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcbf0,0x2cbf5f50,0x2cdc2648);
    return;
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  aod_alarm_cb();
  if ((cRam20141111 != '\0') && (iRam200eb954 == 0x200eb950)) {
    FUN_0c9f4d7c(6,0);
    return;
  }
  return;
}


