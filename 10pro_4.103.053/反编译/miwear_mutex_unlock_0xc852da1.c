// miwear_mutex_unlock @ 0xc852da1  (thumb)

void miwear_mutex_unlock(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c852500();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c852db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))(param_1);
  return;
}


