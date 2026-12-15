// FUN_0c40b378 @ 0xc40b378  (thumb)

void FUN_0c40b378(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 == (int *)(param_1 + 0x20)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if ((piVar1 == (int *)0x0) || (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 != 0)) {
    return;
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  piVar3 = piVar1 + 2;
  if (*piVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  iVar2 = *piVar3;
  *piVar3 = iVar2 + -1;
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  return;
}


