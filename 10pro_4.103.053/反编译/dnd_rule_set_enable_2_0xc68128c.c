// dnd_rule_set_enable_2 @ 0xc68128c  (thumb)

void dnd_rule_set_enable_2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      *(undefined1 *)(piVar2 + 4) = 0;
      FUN_0c673644();
      *piVar2 = 0;
    }
    iVar1 = FUN_0c6735dc();
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xc))(iVar1,0xc6811a9,param_2,piVar2,param_4);
      (**(code **)(*piVar2 + 0x10))(*piVar2,0xc681195,param_2,piVar2);
      (**(code **)(*piVar2 + 0x14))(*piVar2,0xc681171,param_2,piVar2);
      *(undefined1 *)(piVar2 + 4) = 1;
    }
  }
  return;
}


