// FUN_0c3dac08 @ 0xc3dac08  (thumb)

void FUN_0c3dac08(void)

{
  int in_r3;
  undefined4 unaff_r6;
  int unaff_r9;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c3dac0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(byte *)(in_r3 + 0xc3dac0e) * 2 + 0xc3dac0e))();
    return;
  }
  *(undefined4 *)(unaff_r9 + 0x24) = unaff_r6;
  return;
}


