// miwear_mutex_unlock @ 0xc852da0  (thumb)

void miwear_mutex_unlock(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c852500();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c852db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x18))(param_1);
    return;
  }
  return;
}


