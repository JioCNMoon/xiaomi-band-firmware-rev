// FUN_0c0f4fb0 @ 0xc0f4fb0  (thumb)

void FUN_0c0f4fb0(void)

{
  int in_r3;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c0f4fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(byte *)(in_r3 + 0xc0f4fb6) * 2 + 0xc0f4fb6))();
    return;
  }
  return;
}


