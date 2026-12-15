// FUN_0c764c10 @ 0xc764c10  (thumb)

void FUN_0c764c10(void)

{
  int iVar1;
  
  func_0x0c597748();
  FUN_0c763ba8(2,0);
  iVar1 = FUN_0c763708();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c764c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x20))();
    return;
  }
  return;
}


