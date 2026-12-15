// FUN_0c2a6480 @ 0xc2a6480  (thumb)

void FUN_0c2a6480(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  FUN_0c29bc28(*param_1);
                    /* WARNING: Could not recover jumptable at 0x0c2a64a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200d3014)(param_1);
  return;
}


