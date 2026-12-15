// unlock_timeout_work @ 0xc852dd8  (thumb)

void unlock_timeout_work(void)

{
  int iVar1;
  
  iVar1 = FUN_0c852500();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c852dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x24))(0);
    return;
  }
  return;
}


