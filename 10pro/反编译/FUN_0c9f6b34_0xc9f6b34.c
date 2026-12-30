// FUN_0c9f6b34 @ 0xc9f6b34  (thumb)

void FUN_0c9f6b34(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcc4c,0x2cbf5f50,0x2cdc2608);
    return;
  }
  piVar3 = param_1 + 0x12;
  FUN_0c130d20(6,0x2ccbcc6c,0x2cbf5f50,0x2cdc2608,piVar3);
  iVar2 = *param_1;
  *(int *)param_1[1] = iVar2;
  *(int *)(iVar2 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  for (iVar2 = iRam200eb94c; iVar2 != 0x200eb948; iVar2 = *(int *)(iVar2 + 4)) {
    iVar1 = func_0x0ca00a48(iVar2 + 0x48,piVar3);
    if (iVar1 == 0) goto LAB_0c9f6b82;
  }
  if (cRam20141111 != '\0') {
    FUN_0c9f4d7c(4,piVar3);
  }
LAB_0c9f6b82:
  aod_alarm_cb(param_1);
  return;
}


