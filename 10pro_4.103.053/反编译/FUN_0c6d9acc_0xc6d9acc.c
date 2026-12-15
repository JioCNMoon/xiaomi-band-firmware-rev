// FUN_0c6d9acc @ 0xc6d9acc  (thumb)

void FUN_0c6d9acc(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x60) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x60))();
    return;
  }
  return;
}


