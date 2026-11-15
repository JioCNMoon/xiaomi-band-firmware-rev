/* stack_enable @ 0xc16690c */

undefined4 stack_enable(void)

{
  byte *pbVar1;
  int in_r3;
  byte *unaff_r4;
  byte unaff_r5;
  
  pbVar1 = pbRam0c166948;
  if (in_r3 == 0) {
    *unaff_r4 = 1;
    *pbVar1 = unaff_r5;
    func_0x0c173f80();
  }
  else {
    unaff_r4[*unaff_r4] = unaff_r5;
    *unaff_r4 = *unaff_r4 + 1;
  }
  func_0x0c4c8c04();
  return 0;
}

