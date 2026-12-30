// FUN_0c9f68fc @ 0xc9f68fc  (thumb)

void FUN_0c9f68fc(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcb74,0x2cbf5f50,0x2cdc26e0);
    return;
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  aod_alarm_cb();
  if (iRam200eb984 != 0x200eb980) {
    return;
  }
  FUN_0c9f4c90();
  return;
}


