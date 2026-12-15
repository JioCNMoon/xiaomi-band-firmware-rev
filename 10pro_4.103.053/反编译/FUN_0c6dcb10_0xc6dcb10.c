// FUN_0c6dcb10 @ 0xc6dcb10  (thumb)

void FUN_0c6dcb10(int param_1)

{
  FUN_0ca4ef40(6,0,0x2cc7092c,0x2cc6f468,0x2cdd32d4,param_1);
  if (param_1 == 0) {
    return;
  }
  if ((iRam20109408 != 0) && (*(code **)(iRam20109408 + 0x70) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6d9bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109408 + 0x70))();
    return;
  }
  return;
}


