// FUN_0c2e9256 @ 0xc2e9256  (FUN_0c3a2658)

void FUN_0c2e9256(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c124180(0x2cb52814,0x70,param_1);
  piVar1 = (int *)uVar5;
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)func_0x0c124180(0x2cb52814,0x84,0);
  }
  else {
    piVar2 = (int *)report_screen_on_count_power_event(0xc);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar1;
      *piVar2 = iVar4;
      *(undefined8 *)(piVar2 + 1) = uVar5;
      *(int **)(iVar4 + 4) = piVar2;
      *piVar1 = (int)piVar2;
      piVar1[2] = piVar1[2] + 1;
      return;
    }
  }
  uVar5 = func_0x0c124180(0x2cb52814,0x86,piVar2);
  piVar1 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  iVar3 = *piVar1;
  *(int *)piVar1[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar1[1];
  *piVar1 = 0;
  piVar1[1] = 0;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
  if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
    (**(code **)(iVar4 + 0xc))(piVar1[2]);
  }
  ssh(piVar1);
  return;
}


