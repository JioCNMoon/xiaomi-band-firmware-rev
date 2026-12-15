// FUN_0c79d9e0 @ 0xc79d9e0  (thumb)

void FUN_0c79d9e0(void)

{
  int iVar1;
  
  iVar1 = FUN_0c785b1c();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c79d9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))();
    return;
  }
  return;
}


