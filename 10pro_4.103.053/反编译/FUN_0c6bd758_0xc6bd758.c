// FUN_0c6bd758 @ 0xc6bd758  (thumb)

void FUN_0c6bd758(void)

{
  int iVar1;
  
  iVar1 = FUN_0c6bbc4c();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 4))(5,0);
    return;
  }
  return;
}


