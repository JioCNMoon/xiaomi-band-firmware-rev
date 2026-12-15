// FUN_0c764854 @ 0xc764854  (thumb)

void FUN_0c764854(void)

{
  int iVar1;
  
  iVar1 = FUN_0c763708();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c764866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x28))();
    return;
  }
  return;
}


