// FUN_0c53472c @ 0xc53472c  (thumb)

undefined4 FUN_0c53472c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c53473e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 8))();
    return uVar1;
  }
  return 0xffffffff;
}


