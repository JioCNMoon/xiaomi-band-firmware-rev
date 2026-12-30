// FUN_0c9b45f8 @ 0xc9b45f8  (thumb)

void FUN_0c9b45f8(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  FUN_0c129b1c(iVar5 + 0xc);
  piVar3 = (int *)(*(int **)(iVar5 + 8))[1];
  piVar2 = *(int **)(iVar5 + 8);
  while (piVar1 = piVar3, piVar2 != (int *)(iVar5 + 4)) {
    (**(code **)piVar2[2])();
    if (piVar2[2] == 0) {
      iVar4 = *piVar2;
      *(int *)piVar2[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    else {
      aod_alarm_cb();
      iVar4 = *piVar2;
      *(int *)piVar2[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
  }
  FUN_0c144f08(iVar5 + 0xc);
  return;
}


