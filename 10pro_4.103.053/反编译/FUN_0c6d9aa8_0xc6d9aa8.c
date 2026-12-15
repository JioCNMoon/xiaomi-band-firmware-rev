// FUN_0c6d9aa8 @ 0xc6d9aa8  (thumb)

void FUN_0c6d9aa8(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x5c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x5c))();
    return;
  }
  return;
}


