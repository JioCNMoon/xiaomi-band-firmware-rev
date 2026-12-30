// FUN_0c5e0540 @ 0xc5e0540  (thumb)

void FUN_0c5e0540(int *param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  piVar3 = (int *)param_1[1];
  pcVar5 = param_4;
  if (param_1 != piVar3) {
    while (iVar1 = func_0x0c4c9518(piVar3 + 2,param_2), iVar1 != 0) {
      piVar3 = (int *)piVar3[1];
      if (param_1 == piVar3) goto LAB_0c5e055e;
    }
    piVar4 = (int *)*param_1;
    if (piVar4 == param_1) {
      if (piVar3 == (int *)0x0) goto LAB_0c5e055e;
    }
    else if (piVar3 == piVar4) goto LAB_0c5e0680;
    iVar1 = *piVar3;
    *(int *)piVar3[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar3 = *param_1;
    piVar3[1] = (int)param_1;
    *(int **)(*param_1 + 4) = piVar3;
    *param_1 = (int)piVar3;
    iVar1 = FUN_0c135784(param_1[3]);
    piVar4 = piVar3;
    if (((iVar1 == 0) || (iVar1 = FUN_0c9fe3bc(param_1[3]), iVar1 != 0)) &&
       (iVar1 = aKz(param_1[3],0x2cb768f0), iVar1 != 0)) {
      for (piVar3 = (int *)param_1[1]; param_1 != piVar3; piVar3 = (int *)piVar3[1]) {
        FUN_0c12b54c(piVar3 + 2,0x84,1,iVar1);
      }
      FUN_0c12aea0(iVar1);
    }
LAB_0c5e0680:
    if (piVar4 != (int *)0x0) {
      if (piVar4[0x22] == param_3) {
        return;
      }
      piVar4[0x22] = param_3;
      iVar1 = FUN_0c135784(param_1[3],0);
      if ((iVar1 != 0) && (iVar1 = FUN_0c9fe3bc(param_1[3]), iVar1 == 0)) {
        return;
      }
      iVar1 = aKz(param_1[3],0x2cb768f0);
      if (iVar1 == 0) {
        return;
      }
      piVar3 = (int *)param_1[1];
      if (param_1 != piVar3) {
        do {
          FUN_0c12b54c(piVar3 + 2,0x84,1,iVar1);
          piVar3 = (int *)piVar3[1];
        } while (param_1 != piVar3);
        FUN_0c12aea0(iVar1);
        return;
      }
      goto LAB_0c5e05fa;
    }
  }
LAB_0c5e055e:
  piVar3 = (int *)async_complete_screen_state_change(1,0x8c);
  if (piVar3 == (int *)0x0) {
    return;
  }
  FUN_0c130bd8(piVar3 + 2,param_2,0x7f);
  iVar1 = *param_1;
  piVar3[0x22] = param_3;
  *piVar3 = iVar1;
  piVar3[1] = (int)param_1;
  *(int **)(iVar1 + 4) = piVar3;
  piVar4 = (int *)param_1[1];
  *param_1 = (int)piVar3;
  if (param_1 != piVar4) {
    uVar2 = 0;
    piVar3 = piVar4;
    do {
      piVar3 = (int *)piVar3[1];
      uVar2 = uVar2 + 1;
    } while (param_1 != piVar3);
    if ((uint)param_1[2] < uVar2) {
      iVar1 = *piVar4;
      *(int *)piVar4[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      if (param_4 != (code *)0x0) {
        (*param_4)(piVar4 + 2,piVar4[0x22],iVar1,0,pcVar5);
      }
      aod_alarm_cb(piVar4);
    }
  }
  iVar1 = FUN_0c135784(param_1[3],0);
  if ((iVar1 != 0) && (iVar1 = FUN_0c9fe3bc(param_1[3]), iVar1 == 0)) {
    return;
  }
  iVar1 = aKz(param_1[3],0x2cb768f0);
  if (iVar1 == 0) {
    return;
  }
  for (piVar3 = (int *)param_1[1]; param_1 != piVar3; piVar3 = (int *)piVar3[1]) {
    FUN_0c12b54c(piVar3 + 2,0x84,1,iVar1);
  }
LAB_0c5e05fa:
  FUN_0c12aea0(iVar1);
  return;
}


