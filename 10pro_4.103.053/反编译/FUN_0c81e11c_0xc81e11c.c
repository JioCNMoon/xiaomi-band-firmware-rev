// FUN_0c81e11c @ 0xc81e11c  (thumb)

void FUN_0c81e11c(int param_1)

{
  int iVar1;
  
  iVar1 = iRam20115318;
  if (param_1 == 0) {
    return;
  }
  iRam20115318 = iRam20115318 + 1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c81e132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x10))();
    return;
  }
  return;
}


