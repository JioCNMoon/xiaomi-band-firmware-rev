// FUN_0c50bfa8 @ 0xc50bfa8  (thumb)

void FUN_0c50bfa8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar1 = (int *)FUN_0c9c1c94(), piVar1 != (int *)0x0)) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (iVar2 = *(int *)(param_1 + 4), *(int *)(param_1 + 8) == *(int *)(iVar2 + 0x34))) {
      piVar3 = *(int **)(iVar2 + 0x38);
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x38) = 0;
      if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c9c1c5c(piVar3);
      }
    }
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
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
  }
  return;
}


