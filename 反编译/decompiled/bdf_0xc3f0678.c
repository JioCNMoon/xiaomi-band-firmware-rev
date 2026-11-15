/* bdf @ 0xc3f0678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bdf(int param_1)

{
  int *unaff_r4;
  code *pcVar1;
  
  pcVar1 = _DAT_0c3f06c0;
  if (param_1 == 0) {
    pcVar1 = *(code **)(*unaff_r4 + 0x18);
  }
  else {
    *unaff_r4 = _DAT_0c3f06bc;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    unaff_r4[4] = 0;
  }
  (*pcVar1)();
  return;
}

