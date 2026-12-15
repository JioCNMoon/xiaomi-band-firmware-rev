// FUN_0c5fc40c @ 0xc5fc40c  (thumb)

void FUN_0c5fc40c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5fbda0();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc41e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 8))();
    return;
  }
  return;
}


