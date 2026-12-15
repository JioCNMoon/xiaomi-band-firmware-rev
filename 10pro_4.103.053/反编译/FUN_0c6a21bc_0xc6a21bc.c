// FUN_0c6a21bc @ 0xc6a21bc  (thumb)

void FUN_0c6a21bc(void)

{
  int iVar1;
  
  iVar1 = FUN_0c6a3538();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x48) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6a21d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 0x48) + 0x10))();
    return;
  }
  return;
}


