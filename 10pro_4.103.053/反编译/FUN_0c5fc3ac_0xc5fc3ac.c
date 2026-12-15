// FUN_0c5fc3ac @ 0xc5fc3ac  (thumb)

void FUN_0c5fc3ac(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5fbda0();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc3be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))();
    return;
  }
  return;
}


