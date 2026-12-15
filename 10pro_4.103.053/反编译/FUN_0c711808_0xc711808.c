// FUN_0c711808 @ 0xc711808  (thumb)

void FUN_0c711808(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if ((param_2 != 0) && (uVar1 = FUN_0c8fff2c(), *(byte *)(param_2 + 0x1c) != uVar1)) {
    *(char *)(param_2 + 0x1c) = (char)uVar1;
    FUN_0ca4ef40(6,0,0x2cc7b634,0x2cc7b604,0x2cdd64cc,uVar1,uVar1 == 2);
                    /* WARNING: Could not recover jumptable at 0x0c71184c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eb244)(0x3d,uVar1 == 2);
    return;
  }
  return;
}


