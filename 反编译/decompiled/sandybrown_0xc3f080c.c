/* sandybrown @ 0xc3f080c */

void sandybrown(void)

{
  uint unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  if (unaff_r4 < 0xb8) {
    return;
  }
  coprocessor_function2(6,0xd,1,in_cr4,in_cr1,in_cr0);
  return;
}

