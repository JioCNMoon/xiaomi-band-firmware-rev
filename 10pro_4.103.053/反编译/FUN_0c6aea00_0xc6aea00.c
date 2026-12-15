// FUN_0c6aea00 @ 0xc6aea00  (thumb)

void FUN_0c6aea00(void)

{
  int iVar1;
  
  iVar1 = FUN_0c6aa798();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6aea14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x3c))(0x2cc6869c);
    return;
  }
  return;
}


