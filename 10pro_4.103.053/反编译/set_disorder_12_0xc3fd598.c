// set_disorder_12 @ 0xc3fd598  (thumb)

void set_disorder_12(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xac);
                    /* WARNING: Could not recover jumptable at 0x0c3fd5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x8c))(piVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}


