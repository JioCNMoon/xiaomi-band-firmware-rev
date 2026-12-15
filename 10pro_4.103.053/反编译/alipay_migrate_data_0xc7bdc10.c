// alipay_migrate_data @ 0xc7bdc10  (thumb)

void alipay_migrate_data(void)

{
  int iVar1;
  
  iVar1 = FUN_0c76b72c();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc9cb54,0x2cc9a24c,0x2cde5aa8);
    return;
  }
  if ((iRam201120b4 != 0) && (*(int *)(iRam201120b4 + 0x58) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7bdc30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0x28))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5aa8);
  return;
}


