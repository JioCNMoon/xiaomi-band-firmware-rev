// FUN_0c62e8c0 @ 0xc62e8c0  (thumb)

void FUN_0c62e8c0(void)

{
  int iVar1;
  
  iVar1 = FUN_0c62d3f8();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c62e8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))();
    return;
  }
  return;
}


