// FUN_0c823dd0 @ 0xc823dd0  (thumb)

void FUN_0c823dd0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (*piVar1 != 0) {
    aod_alarm_cb();
    piVar1 = *(int **)(param_1 + 8);
  }
  if (piVar1[2] != 0) {
    aod_alarm_cb();
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  aod_alarm_cb(piVar1);
  return;
}


