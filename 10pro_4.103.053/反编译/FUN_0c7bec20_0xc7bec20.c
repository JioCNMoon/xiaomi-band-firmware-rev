// FUN_0c7bec20 @ 0xc7bec20  (thumb)

void FUN_0c7bec20(void)

{
  if ((iRam201120b4 != 0) && (*(int *)(iRam201120b4 + 0x58) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7bec2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0xc))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5acc);
  return;
}


