// FUN_0c3a1188 @ 0xc3a1188  (thumb)

void FUN_0c3a1188(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (iVar1 = param_1[1] + -1, param_1[1] = iVar1, iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a11ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))();
    return;
  }
  return;
}


