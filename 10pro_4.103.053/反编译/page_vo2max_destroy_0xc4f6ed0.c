// page_vo2max_destroy @ 0xc4f6ed0  (thumb)

int * page_vo2max_destroy(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 8) != (code *)&UNK_0c4c7c69) {
                    /* WARNING: Could not recover jumptable at 0x0c4f6ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar1 = (int *)(**(code **)(*piVar1 + 8))();
      return piVar1;
    }
    piVar1 = (int *)piVar1[-1];
  }
  return piVar1;
}


