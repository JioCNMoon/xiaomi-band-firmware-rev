// FUN_0c7325cc @ 0xc7325cc  (thumb)

void FUN_0c7325cc(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c731eac();
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7325e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8a38,0x2cc84808,0x2cc847f8);
  return;
}


