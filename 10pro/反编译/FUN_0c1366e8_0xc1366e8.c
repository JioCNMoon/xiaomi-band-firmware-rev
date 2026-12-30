// FUN_0c1366e8 @ 0xc1366e8  (thumb)

int FUN_0c1366e8(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  piVar6 = (int *)*param_1;
  while (piVar6 != (int *)0x0) {
    iVar4 = *piVar6;
    *param_1 = iVar4;
    if (iVar4 == 0) {
      param_1[1] = 0;
    }
    *piVar6 = 0;
    if (((code *)piVar6[10] != (code *)0x0) &&
       (iVar4 = (*(code *)piVar6[10])(0,piVar6,piVar6[1],piVar6[2]), iVar4 < 0)) {
      FUN_0c130d20(3,0x2cb2a718,0x2ccc0bc4);
    }
    param_1[2] = param_1[2] + -1;
    aod_alarm_cb(piVar6);
    piVar6 = (int *)*param_1;
  }
  if (param_1[2] == 0) {
    iVar4 = FUN_0c126a00(param_1 + 3);
    return iVar4;
  }
  uVar7 = FUN_0c124180(0x2cb2a6fc,0xb0,0);
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  piVar6 = (int *)uVar7;
  if ((piVar2 == (int *)0x0) ||
     (piVar1 = (int *)report_screen_on_count_power_event(0x30), piVar1 == (int *)0x0)) {
    iVar4 = -0x16;
  }
  else {
    iVar4 = piVar2[1];
    iVar3 = piVar2[2];
    iVar5 = piVar2[3];
    *piVar1 = *piVar2;
    piVar1[1] = iVar4;
    piVar1[2] = iVar3;
    piVar1[3] = iVar5;
    iVar4 = piVar2[5];
    iVar3 = piVar2[6];
    iVar5 = piVar2[7];
    piVar1[4] = piVar2[4];
    piVar1[5] = iVar4;
    piVar1[6] = iVar3;
    piVar1[7] = iVar5;
    iVar4 = piVar2[9];
    iVar3 = piVar2[10];
    iVar5 = piVar2[0xb];
    piVar1[8] = piVar2[8];
    piVar1[9] = iVar4;
    piVar1[10] = iVar3;
    piVar1[0xb] = iVar5;
    iVar4 = FUN_0c126a80(piVar6 + 3);
    if (iVar4 < 0) {
      aod_alarm_cb(piVar1);
      return iVar4;
    }
    iVar4 = *piVar6;
    piVar6[2] = piVar6[2] + 1;
    *piVar1 = iVar4;
    if (iVar4 == 0) {
      piVar6[1] = (int)piVar1;
    }
    *piVar6 = (int)piVar1;
    FUN_0c126ba0(piVar6 + 3);
    iVar4 = 0;
  }
  return iVar4;
}


