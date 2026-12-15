// FUN_0c6bd6ec @ 0xc6bd6ec  (thumb)

void FUN_0c6bd6ec(void)

{
  int iVar1;
  
  iVar1 = FUN_0c6ba61c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd6fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 8))();
    return;
  }
  return;
}


