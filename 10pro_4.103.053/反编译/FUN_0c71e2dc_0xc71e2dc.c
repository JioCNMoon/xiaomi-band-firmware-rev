// FUN_0c71e2dc @ 0xc71e2dc  (thumb)

void FUN_0c71e2dc(void)

{
  if (iRam2010bd40 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c71e2ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam2010bd40 + 0x2c))();
    return;
  }
  return;
}


