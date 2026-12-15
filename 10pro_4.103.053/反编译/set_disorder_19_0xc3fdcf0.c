// set_disorder_19 @ 0xc3fdcf0  (thumb)

void set_disorder_19(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xac);
                    /* WARNING: Could not recover jumptable at 0x0c3fdd0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x6c))(piVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}


