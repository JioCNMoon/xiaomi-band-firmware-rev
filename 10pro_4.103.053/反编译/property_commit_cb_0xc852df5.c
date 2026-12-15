// property_commit_cb @ 0xc852df5  (thumb)

void property_commit_cb(void)

{
  int iVar1;
  
  iVar1 = func_0x0c852500();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c852e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))();
  return;
}


