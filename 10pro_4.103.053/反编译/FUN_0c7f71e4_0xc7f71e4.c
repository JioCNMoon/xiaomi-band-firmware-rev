// FUN_0c7f71e4 @ 0xc7f71e4  (thumb)

void FUN_0c7f71e4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c7f49d4();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7f71f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x54))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc85440,0x2cde9af0,0x2ccdabbc);
  return;
}


