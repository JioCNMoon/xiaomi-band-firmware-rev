// miwear_mutex_lock @ 0xc852d84  (thumb)

void miwear_mutex_lock(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c852500();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c852d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))(param_1);
    return;
  }
  return;
}


