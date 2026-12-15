// FUN_0c85781c @ 0xc85781c  (thumb)

void FUN_0c85781c(void)

{
  if (iRam20116620 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c85782a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20116620 + 4) + 0xc))(*(int *)(iRam20116620 + 4),2,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf60a8,0x2ccbdbe4);
  return;
}


