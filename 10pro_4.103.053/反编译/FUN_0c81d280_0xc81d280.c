// FUN_0c81d280 @ 0xc81d280  (thumb)

void FUN_0c81d280(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 == 0x15) && (*(int **)(param_1 + 0x44) != (int *)0x0)) &&
     (iVar1 = **(int **)(param_1 + 0x44), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c81d2a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x20))();
    return;
  }
  return;
}


