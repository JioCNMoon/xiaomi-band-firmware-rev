// anim_cnt_ready_cb @ 0xc4f6efd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int anim_cnt_ready_cb(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + -4);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 8) != _LAB_0c4f6f24) {
                    /* WARNING: Could not recover jumptable at 0x0c4f6f22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piVar1 + 8))();
      return iVar2;
    }
    iVar2 = piVar1[-1];
  }
  return iVar2;
}


