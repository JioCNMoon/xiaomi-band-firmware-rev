// FUN_0c6dcb48 @ 0xc6dcb48  (thumb)

void FUN_0c6dcb48(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x50) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x50))();
    return;
  }
  return;
}


