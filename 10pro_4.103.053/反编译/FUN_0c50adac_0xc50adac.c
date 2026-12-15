// FUN_0c50adac @ 0xc50adac  (thumb)

void FUN_0c50adac(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(int *)(param_1 + 8) != 0) && (piVar1 = (int *)FUN_0c9c1c94(), piVar1 != (int *)0x0)) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c504e64();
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


