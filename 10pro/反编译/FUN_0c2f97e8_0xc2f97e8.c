// FUN_0c2f97e8 @ 0xc2f97e8  (thumb)

void FUN_0c2f97e8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (piRam20103db4 != (int *)0x20103db0) {
    piVar2 = piRam20103db4;
    if (param_2 != piRam20103db4) {
      do {
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x20103db0) goto LAB_0c2f980a;
      } while (param_2 != piVar2);
    }
    FUN_0c2f2954(param_2[7]);
    iVar1 = *param_2;
    param_2[7] = 0;
    *(int *)param_2[1] = iVar1;
    *(int *)(iVar1 + 4) = param_2[1];
    piVar2 = (int *)param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    if (piVar2 == (int *)0x0) {
      piVar2 = param_2;
    }
    (*(code *)param_2[5])(piVar2,0,2);
    if (*(byte *)(param_2 + 3) == 0) {
      aod_alarm_cb(param_2);
    }
    else {
      FUN_0c2f1b34(uRam20103dac,*(byte *)(param_2 + 3) - 1);
      aod_alarm_cb(param_2);
    }
    return;
  }
LAB_0c2f980a:
  iVar1 = FUN_0c3042a4(3);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb54e64,0x2ccff03c);
  return;
}


