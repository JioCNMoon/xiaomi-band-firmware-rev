// FUN_0c6bd6b8 @ 0xc6bd6b8  (thumb)

void FUN_0c6bd6b8(void)

{
  int iVar1;
  
  iVar1 = FUN_0c6ba61c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd6ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x14))();
    return;
  }
  return;
}


