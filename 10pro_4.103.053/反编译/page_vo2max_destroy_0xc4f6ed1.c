// page_vo2max_destroy @ 0xc4f6ed1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int page_vo2max_destroy(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 8) != _LAB_0c4f6ef8) {
                    /* WARNING: Could not recover jumptable at 0x0c4f6ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piVar1 + 8))();
      return iVar2;
    }
    iVar2 = piVar1[-1];
  }
  return iVar2;
}


