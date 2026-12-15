// FUN_0c858f48 @ 0xc858f48  (thumb)

void FUN_0c858f48(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam20116630 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6330,0x2ccbdf18);
    }
    else if (*(code **)(iRam20116630 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c858f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20116630 + 8))(0);
      return;
    }
  }
  return;
}


