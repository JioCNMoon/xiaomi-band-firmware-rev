// update_alarm_details @ 0xc1332cc  (thumb)

int * update_alarm_details(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*pcRam200a19c8)(0x2c,1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*param_1 == 0) {
LAB_0c1332e4:
    if (param_1[1] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[1] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[2] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[2] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[3] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[3] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[4] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[4] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[6] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[6] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[7] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[7] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[8] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[8] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    if (param_1[9] != 0) {
      iVar2 = (*pcRam200a1a04)();
      piVar1[9] = iVar2;
      if (iVar2 == 0) goto LAB_0c133328;
    }
    piVar1[10] = param_1[10];
  }
  else {
    iVar2 = (*pcRam200a1a04)();
    *piVar1 = iVar2;
    if (iVar2 != 0) goto LAB_0c1332e4;
LAB_0c133328:
    share_control_result_cb(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


