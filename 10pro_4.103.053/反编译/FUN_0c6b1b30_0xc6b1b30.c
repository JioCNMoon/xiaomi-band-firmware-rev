// FUN_0c6b1b30 @ 0xc6b1b30  (thumb)

void FUN_0c6b1b30(int param_1,undefined1 param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (*(int **)(param_1 + 0x18) != (int *)0x0)) &&
     (iVar1 = **(int **)(param_1 + 0x18), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6b1b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 100))(iVar1,param_2);
    return;
  }
  return;
}


