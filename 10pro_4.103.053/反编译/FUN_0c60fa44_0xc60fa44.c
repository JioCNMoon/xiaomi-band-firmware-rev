// FUN_0c60fa44 @ 0xc60fa44  (thumb)

void FUN_0c60fa44(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(int **)(param_2 + 0x18) != (int *)0x0) && (iVar1 = **(int **)(param_2 + 0x18), iVar1 != 0))
  {
                    /* WARNING: Could not recover jumptable at 0x0c60fa58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x40))();
    return;
  }
  return;
}


