// FUN_0c6d9b7c @ 0xc6d9b7c  (thumb)

void FUN_0c6d9b7c(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x6c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x6c))();
    return;
  }
  return;
}


