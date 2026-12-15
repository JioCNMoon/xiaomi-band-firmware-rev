// FUN_0c6dcc6c @ 0xc6dcc6c  (thumb)

void FUN_0c6dcc6c(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x58) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x58))();
    return;
  }
  return;
}


