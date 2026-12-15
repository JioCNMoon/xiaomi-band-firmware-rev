// FUN_0c6d9a18 @ 0xc6d9a18  (thumb)

void FUN_0c6d9a18(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x48) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x48))();
    return;
  }
  return;
}


