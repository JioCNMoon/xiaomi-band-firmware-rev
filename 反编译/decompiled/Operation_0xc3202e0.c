/* Operation @ 0xc3202e0 */

void Operation(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r7;
  
  *(char *)(unaff_r7 + -0xdd + param_4) = (char)unaff_r4;
  *(short *)(param_4 + 0x10) = (short)unaff_r4;
  *(undefined1 *)(param_2 + unaff_r4) = 0x10;
  if (*pbRam0c32032c != 0) {
    uRam00000010 = (uint)*puRam0c320330;
    return;
  }
  uRam00000010 = (uint)*pbRam0c32032c;
  return;
}

