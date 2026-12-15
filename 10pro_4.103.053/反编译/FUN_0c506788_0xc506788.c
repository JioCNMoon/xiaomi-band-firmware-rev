// FUN_0c506788 @ 0xc506788  (thumb)

void FUN_0c506788(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 4) + 4), iVar2 != 0)) &&
     (piVar1 = *(int **)(iVar2 + 0x18), piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5067a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x18))();
    return;
  }
  return;
}


