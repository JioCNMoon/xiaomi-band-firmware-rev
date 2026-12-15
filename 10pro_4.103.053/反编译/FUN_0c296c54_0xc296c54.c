// FUN_0c296c54 @ 0xc296c54  (thumb)

undefined4 FUN_0c296c54(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296c66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))();
    return uVar1;
  }
  return 0x38;
}


