// start_sleep_mode_reminder_alarm @ 0xc1815a8  (thumb)

void start_sleep_mode_reminder_alarm(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar2 = *(int *)(iVar4 + 4);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = param_1;
  }
  piVar3 = (int *)param_1[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar1 = (int *)*piVar3;
  if (param_1 == piVar1) {
    *piVar3 = iVar4;
  }
  if (param_1 != piVar1) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = param_1;
  param_1[2] = iVar4;
  return;
}


