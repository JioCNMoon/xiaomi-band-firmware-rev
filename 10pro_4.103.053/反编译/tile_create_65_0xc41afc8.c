// tile_create_65 @ 0xc41afc8  (thumb)

void tile_create_65(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)(param_1 + 0x10)) {
                    /* WARNING: Could not recover jumptable at 0x0c41aff6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c41afe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x14))();
    return;
  }
  return;
}


