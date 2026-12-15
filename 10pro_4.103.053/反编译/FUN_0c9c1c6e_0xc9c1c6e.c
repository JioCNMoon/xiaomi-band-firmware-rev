// FUN_0c9c1c6e @ 0xc9c1c6e  (thumb)

void FUN_0c9c1c6e(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_4 + 0x10))();
    return;
  }
  return;
}


