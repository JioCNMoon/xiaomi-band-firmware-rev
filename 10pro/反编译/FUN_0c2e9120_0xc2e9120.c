// FUN_0c2e9120 @ 0xc2e9120  (thumb)

void FUN_0c2e9120(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)param_1[1];
  piVar3 = (int *)piVar2[1];
  if (param_1 != piVar2) {
    do {
      iVar1 = *piVar2;
      *piVar3 = iVar1;
      *(int *)(iVar1 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      if ((code *)param_1[3] != (code *)0x0) {
        (*(code *)param_1[3])(piVar2[2]);
      }
      aod_alarm_cb(piVar2);
      bVar4 = param_1 != piVar3;
      param_1[2] = param_1[2] + -1;
      piVar2 = piVar3;
      piVar3 = (int *)piVar3[1];
    } while (bVar4);
    piVar2 = (int *)param_1[1];
  }
  iVar1 = *param_1;
  *piVar2 = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  aod_alarm_cb(param_1);
  return;
}


