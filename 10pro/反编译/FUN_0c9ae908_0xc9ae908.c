// FUN_0c9ae908 @ 0xc9ae908  (thumb)

void FUN_0c9ae908(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar2 = (int *)param_1[7];
  piVar3 = (int *)piVar2[1];
  if (piVar2 == param_1 + 6) goto LAB_0c9ae9a0;
  do {
    FUN_0c2239dc(piVar2 + 2);
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c21b874(piVar2 + 2,&UNK_0ca6d859);
    iVar1 = param_1[5] + -1;
    if (((param_1[5] != 0) && (param_1[5] = iVar1, iVar1 < 1)) && (param_1[8] != 0)) {
      iVar1 = FUN_0c9b2f3c();
      if ((iVar1 == 2) && (*(char *)((int)param_1 + 0xf) != '\0')) {
        FUN_0c9b39e0(0x2ccac934);
      }
      FUN_0c9b2bfc(param_1[8]);
    }
    bVar4 = piVar3 != param_1 + 6;
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[1];
  } while (bVar4);
  iVar1 = param_1[5];
  while (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      param_1[5] = iVar1;
    } while (iVar1 != 0);
    if (param_1[8] == 0) break;
    iVar1 = FUN_0c9b2f3c();
    if ((iVar1 == 2) && (*(char *)((int)param_1 + 0xf) != '\0')) {
      FUN_0c9b39e0(0x2ccac934);
    }
    FUN_0c9b2bfc(param_1[8]);
LAB_0c9ae9a0:
    iVar1 = param_1[5];
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[8] != 0) {
    FUN_0c9b2acc();
  }
  aod_alarm_cb(param_1);
  return;
}


