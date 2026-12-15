// FUN_0c62eae8 @ 0xc62eae8  (thumb)

void FUN_0c62eae8(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eade4 + 0x54))(0x530000,3);
  if (iVar1 != 0) {
    iVar1 = FUN_0c62ea10();
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc4ef60,0x2cc4e0d8,0x2cdc7b98);
                    /* WARNING: Could not recover jumptable at 0x0c62eb22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x58))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc4e0d8,0x2cdc7b98);
  }
  return;
}


