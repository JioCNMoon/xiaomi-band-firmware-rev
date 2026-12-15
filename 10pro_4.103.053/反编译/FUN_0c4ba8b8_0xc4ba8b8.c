// FUN_0c4ba8b8 @ 0xc4ba8b8  (thumb)

void FUN_0c4ba8b8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0c4ba8d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xc4))
            (piVar1,*(undefined4 *)(*(int *)(param_1 + 8) + 4),*(undefined4 *)(param_1 + 0xc));
  return;
}


