// FUN_0c5a2a30 @ 0xc5a2a30  (thumb)

void FUN_0c5a2a30(int param_1,int param_2,int param_3)

{
  if (((param_2 == 0x2ce0a828) && (param_3 == 0)) && (*(int **)(param_1 + 0x34) != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5a2a56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x34) + 0x34))();
    return;
  }
  return;
}


