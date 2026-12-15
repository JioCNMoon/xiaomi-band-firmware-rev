// FUN_0c75529c @ 0xc75529c  (thumb)

void FUN_0c75529c(void)

{
  if (iRam2010d494 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7552a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010d494 + 8) + 0x18))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddab34,0x2cc89004,0x2cc52434);
  return;
}


