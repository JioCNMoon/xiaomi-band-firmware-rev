// get_train_info_acute_trainload_7d @ 0xc4ca79c  (thumb)

void get_train_info_acute_trainload_7d(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 4) + 4), iVar2 != 0)) &&
     (piVar1 = *(int **)(iVar2 + 0x194), piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c4ca7b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x28))();
    return;
  }
  return;
}


