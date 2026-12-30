// FUN_0c66a64c @ 0xc66a64c  (thumb)

void FUN_0c66a64c(void)

{
  int in_r3;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c66a650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(in_r3 * 4 + 0xc66a654))();
    return;
  }
  return;
}


