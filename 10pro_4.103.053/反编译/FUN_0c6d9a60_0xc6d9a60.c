// FUN_0c6d9a60 @ 0xc6d9a60  (thumb)

void FUN_0c6d9a60(void)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x4c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x4c))();
    return;
  }
  return;
}


