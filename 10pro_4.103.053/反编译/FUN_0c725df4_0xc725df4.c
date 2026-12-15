// FUN_0c725df4 @ 0xc725df4  (thumb)

void FUN_0c725df4(void)

{
  FUN_0ca4ef40(6,0,0x2cc812ac,0x2cc805e4,0x2cdd7a1c);
  if ((iRam2010bf30 != 0) && (iRam2010bf34 != 0)) {
    FUN_0c9860f0();
    iRam2010bf30 = 0;
  }
  if (iRam200eb21c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7259d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eb21c + 0xbc))(0x2cc4ae1c,0x2cc73b40,0xc725845);
    return;
  }
  return;
}


