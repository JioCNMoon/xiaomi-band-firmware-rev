// FUN_0c732584 @ 0xc732584  (thumb)

void FUN_0c732584(void)

{
  int iVar1;
  
  iVar1 = FUN_0c731eac();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c732598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8a50,0x2cc84808,0x2cc847f8);
  return;
}


