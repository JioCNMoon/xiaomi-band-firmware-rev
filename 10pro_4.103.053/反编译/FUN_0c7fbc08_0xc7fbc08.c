// FUN_0c7fbc08 @ 0xc7fbc08  (thumb)

void FUN_0c7fbc08(void)

{
  func_0x0c596ec8();
  if (iRam20113eac == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea0d0);
  }
  else if (*(char *)(iRam20113eac + 0x2c) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c7fbc32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam20113eac + 0x10) + 0x10))(*(int *)(iRam20113eac + 0x10),0x2cca8d18);
    return;
  }
  return;
}


