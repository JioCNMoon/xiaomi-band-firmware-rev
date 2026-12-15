// FUN_0c5d4df0 @ 0xc5d4df0  (thumb)

void FUN_0c5d4df0(int param_1)

{
  int iVar1;
  undefined1 *apuStack_24 [2];
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c5d4cc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x30) + 0x18))();
    return;
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &stack0xfffffffc;
    FUN_0c9fbb04(3,0,0x2cc3cd20,apuStack_24);
  }
  return;
}


