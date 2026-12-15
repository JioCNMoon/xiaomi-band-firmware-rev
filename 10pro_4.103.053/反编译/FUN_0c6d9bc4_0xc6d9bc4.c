// FUN_0c6d9bc4 @ 0xc6d9bc4  (thumb)

void FUN_0c6d9bc4(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x74) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x74))();
    return;
  }
  return;
}


