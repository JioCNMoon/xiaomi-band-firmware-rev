// FUN_0c5fc3dc @ 0xc5fc3dc  (thumb)

void FUN_0c5fc3dc(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5fbda0();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc3ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))();
    return;
  }
  return;
}


