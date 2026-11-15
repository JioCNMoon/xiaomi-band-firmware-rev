/* by @ 0xc22458c */

undefined4 by(int param_1)

{
  undefined4 uVar1;
  code *unaff_r4;
  
  if ((unaff_r4 != (code *)0x0) && (param_1 != 0)) {
    uVar1 = (*unaff_r4)();
    return uVar1;
  }
  return 0xffffffea;
}

