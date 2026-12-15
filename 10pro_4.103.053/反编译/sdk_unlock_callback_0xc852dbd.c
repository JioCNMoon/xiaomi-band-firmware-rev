// sdk_unlock_callback @ 0xc852dbd  (thumb)

void sdk_unlock_callback(void)

{
  int iVar1;
  
  iVar1 = func_0x0c852500();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c852dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x24))(1);
  return;
}


