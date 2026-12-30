// FUN_0c9fd5cc @ 0xc9fd5cc  (thumb)

void FUN_0c9fd5cc(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    if (param_1[9] != 0) {
      FUN_0c9f7978();
    }
    piVar3 = (int *)((int *)param_1[1])[1];
    piVar2 = (int *)param_1[1];
    while (piVar1 = piVar3, param_1 != piVar2) {
      if (piVar2[0xd] == 0) {
        iVar4 = *piVar2;
        *piVar1 = iVar4;
      }
      else {
        FUN_0c2239dc();
        FUN_0c21b874(piVar2[0xd],&UNK_0cabb845);
        iVar4 = *piVar2;
        *(int *)piVar2[1] = iVar4;
      }
      *(int *)(iVar4 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    piVar3 = (int *)((int *)param_1[3])[1];
    piVar2 = (int *)param_1[3];
    while (piVar1 = piVar3, piVar2 != param_1 + 2) {
      if (piVar2[4] == 0) {
        iVar4 = *piVar2;
        *piVar1 = iVar4;
      }
      else {
        aod_alarm_cb();
        iVar4 = *piVar2;
        *(int *)piVar2[1] = iVar4;
      }
      *(int *)(iVar4 + 4) = piVar2[1];
      aod_alarm_cb(piVar2);
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


