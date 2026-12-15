// FUN_0c29b79c @ 0xc29b79c  (thumb)

void FUN_0c29b79c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + -4);
  do {
    piVar3 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0c299d00(piVar1);
      piVar1 = (int *)iVar2;
    }
  } while (piVar3 != (int *)(param_1 + 0xf8));
                    /* WARNING: Could not recover jumptable at 0x0c29b7ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(param_1);
  return;
}


