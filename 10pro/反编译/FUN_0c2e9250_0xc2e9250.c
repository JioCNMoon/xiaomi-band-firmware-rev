// FUN_0c2e9250 @ 0xc2e9250  (thumb)

int * FUN_0c2e9250(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 != 0) {
    return *(int **)(param_1 + 8);
  }
  uVar5 = FUN_0c124180(0x2cb52814,0x70,0);
  piVar2 = (int *)uVar5;
  if (piVar2 == (int *)0x0) {
    piVar1 = (int *)FUN_0c124180(0x2cb52814,0x84,0);
  }
  else {
    piVar1 = (int *)report_screen_on_count_power_event(0xc);
    if (piVar1 != (int *)0x0) {
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *(undefined8 *)(piVar1 + 1) = uVar5;
      *(int **)(iVar4 + 4) = piVar1;
      *piVar2 = (int)piVar1;
      piVar2[2] = piVar2[2] + 1;
      return piVar1;
    }
  }
  uVar5 = FUN_0c124180(0x2cb52814,0x86,piVar1);
  piVar2 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  iVar3 = *piVar2;
  *(int *)piVar2[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
  if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
    (**(code **)(iVar4 + 0xc))(piVar2[2]);
  }
  piVar2 = (int *)aod_alarm_cb(piVar2);
  return piVar2;
}


