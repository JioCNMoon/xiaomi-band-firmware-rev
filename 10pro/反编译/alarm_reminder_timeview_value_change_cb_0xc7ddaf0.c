// alarm_reminder_timeview_value_change_cb @ 0xc7ddaf0  (thumb)

undefined4 * alarm_reminder_timeview_value_change_cb(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = 0x2cda6a44;
  if (param_1[5] != 0) {
    piVar3 = (int *)param_1[4];
    piVar1 = *(int **)(param_1[3] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[5] = 0;
    while (piVar3 != param_1 + 3) {
      piVar1 = (int *)piVar3[1];
      FUN_0c688864(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  *param_1 = 0x2cda6a18;
  if (((int *)param_1[2] != (int *)0x0) && (iVar2 = param_1[1], iVar2 != 0)) {
    *(int *)param_1[2] = iVar2;
    *(undefined4 *)(iVar2 + 4) = param_1[2];
  }
  return param_1;
}


