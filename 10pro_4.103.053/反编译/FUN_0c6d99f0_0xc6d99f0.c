// FUN_0c6d99f0 @ 0xc6d99f0  (thumb)

void FUN_0c6d99f0(undefined4 param_1)

{
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x44) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9a06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x44))(param_1,0xc6d97c1);
    return;
  }
  return;
}


