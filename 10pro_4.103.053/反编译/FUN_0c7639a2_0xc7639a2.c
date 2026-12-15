// FUN_0c7639a2 @ 0xc7639a2  (thumb)

void FUN_0c7639a2(void)

{
  if ((iRam2010dffc != 0) && (*(int *)(iRam2010dffc + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7639b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam2010dffc + 4) + 0x10))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
  return;
}


