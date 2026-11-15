// FUN_0c2e9268 @ 0xc2e9268  (FUN_0c3a2658)

void FUN_0c2e9268(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)func_0x0c124180(0x2cb52814,0x84,0);
  }
  else {
    piVar1 = (int *)report_screen_on_count_power_event(0xc);
    if (piVar1 != (int *)0x0) {
      iVar3 = *param_1;
      *piVar1 = iVar3;
      piVar1[1] = (int)param_1;
      piVar1[2] = param_2;
      *(int **)(iVar3 + 4) = piVar1;
      *param_1 = (int)piVar1;
      param_1[2] = param_1[2] + 1;
      return;
    }
  }
  uVar4 = func_0x0c124180(0x2cb52814,0x86,piVar1);
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar3 = (int)uVar4;
  iVar2 = *piVar1;
  *(int *)piVar1[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar1[1];
  *piVar1 = 0;
  piVar1[1] = 0;
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
  if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
    (**(code **)(iVar3 + 0xc))(piVar1[2]);
  }
  ssh(piVar1);
  return;
}


