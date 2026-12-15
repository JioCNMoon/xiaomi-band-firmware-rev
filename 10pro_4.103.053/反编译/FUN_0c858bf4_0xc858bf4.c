// FUN_0c858bf4 @ 0xc858bf4  (thumb)

void FUN_0c858bf4(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2011662c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c858c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam2011662c + 0xc))(iRam2011662c,10,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf62ec,0x2cc685e0);
  }
  return;
}


