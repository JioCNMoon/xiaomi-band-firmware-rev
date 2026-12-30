// FUN_0c823c50 @ 0xc823c50  (thumb)

void FUN_0c823c50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if ((0 < piVar1[2]) && (*piVar1 != 0)) {
    aod_alarm_cb();
    piVar1 = *(int **)(param_1 + 8);
  }
  if (piVar1[1] != 0) {
    aod_alarm_cb();
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  aod_alarm_cb(piVar1);
  return;
}


