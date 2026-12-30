// FUN_0c9f539c @ 0xc9f539c  (thumb)

void FUN_0c9f539c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[1];
  if (param_1 != piVar2) {
    while (iVar1 = func_0x0ca00a48(piVar2 + 2,param_2), iVar1 != 0) {
      piVar2 = (int *)piVar2[1];
      if (param_1 == piVar2) {
        return;
      }
    }
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      *(int *)piVar2[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
    }
  }
  return;
}


