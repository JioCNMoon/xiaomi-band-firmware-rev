// FUN_0c2e917c @ 0xc2e917c  (thumb)

int * FUN_0c2e917c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *extraout_r1;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)((int *)param_1[1])[1];
    piVar3 = param_1;
    piVar5 = (int *)param_1[1];
    while (piVar1 = piVar2, param_1 != piVar5) {
      iVar4 = *piVar5;
      *piVar1 = iVar4;
      *(int *)(iVar4 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
      if ((code *)param_1[3] != (code *)0x0) {
        (*(code *)param_1[3])(piVar5[2]);
      }
      piVar3 = (int *)aod_alarm_cb(piVar5);
      param_1[2] = param_1[2] + -1;
      piVar2 = (int *)piVar1[1];
      piVar5 = piVar1;
    }
    return piVar3;
  }
  iVar4 = FUN_0c124180(0x2cb52814,0x3a,0);
  if (iVar4 != 0) {
    return (int *)(uint)(*(int *)(iVar4 + 8) == 0);
  }
  iVar4 = FUN_0c124180(0x2cb52814,0x4b,0);
  if (iVar4 != 0) {
    return *(int **)(iVar4 + 8);
  }
  piVar3 = (int *)FUN_0c124180(0x2cb52814,0x52,0);
  if (piVar3 == (int *)0x0) {
    uVar6 = FUN_0c124180(0x2cb52814,0x59,0);
    piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
    if ((int *)uVar6 == (int *)0x0) {
      FUN_0c124180(0x2cb52814,0x67);
      piVar3 = extraout_r1;
    }
    else if (piVar3 != (int *)0x0) {
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)uVar6) {
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
    return piVar3;
  }
  piVar5 = (int *)piVar3[1];
  if (piVar5 == piVar3) {
    piVar5 = (int *)0x0;
  }
  return piVar5;
}


