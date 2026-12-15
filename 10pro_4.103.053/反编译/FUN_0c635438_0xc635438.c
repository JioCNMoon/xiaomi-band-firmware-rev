// FUN_0c635438 @ 0xc635438  (thumb)

void FUN_0c635438(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8784);
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8784);
  }
  else {
    FUN_0c634050(1);
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c63546c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x34))(iVar1,1);
      return;
    }
  }
  return;
}


