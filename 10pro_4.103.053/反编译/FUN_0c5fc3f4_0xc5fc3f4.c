// FUN_0c5fc3f4 @ 0xc5fc3f4  (thumb)

void FUN_0c5fc3f4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5fbda0();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xc))();
    return;
  }
  return;
}


