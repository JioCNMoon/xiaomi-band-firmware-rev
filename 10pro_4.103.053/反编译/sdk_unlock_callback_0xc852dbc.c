// sdk_unlock_callback @ 0xc852dbc  (thumb)

void sdk_unlock_callback(void)

{
  int iVar1;
  
  iVar1 = FUN_0c852500();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c852dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x24))(1);
    return;
  }
  return;
}


