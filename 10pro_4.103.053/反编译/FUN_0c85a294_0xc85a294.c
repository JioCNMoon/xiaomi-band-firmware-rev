// FUN_0c85a294 @ 0xc85a294  (thumb)

void FUN_0c85a294(void)

{
  int iVar1;
  
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6428,0x2ccbe24c);
    return;
  }
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c85a2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iRam20116644 + 0xc) + 0xc))(*(int *)(iRam20116644 + 0xc),5,0);
  return;
}


