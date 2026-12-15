// FUN_0c7a4064 @ 0xc7a4064  (thumb)

void FUN_0c7a4064(void)

{
  int iVar1;
  
  iVar1 = FUN_0c79c960();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7a4076. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xc))();
    return;
  }
  return;
}


