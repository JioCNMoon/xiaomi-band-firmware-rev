/* jumpApp @ 0xc5ec8c6 */

void jumpApp(undefined4 param_1,undefined4 param_2)

{
  int *unaff_r4;
  int *unaff_r5;
  
  *unaff_r5 = (int)&stack0x00000070;
  unaff_r5[1] = 0xc5ecc4c;
  *unaff_r4 = (int)&stack0x00000070;
  unaff_r4[1] = (int)unaff_r4;
  unaff_r4[2] = (int)(unaff_r5 + 2);
  unaff_r4[3] = 0xc5ecc4c;
  uRam0c5ecc50 = (uint)(unaff_r5 + 2) >> 0x11;
  puRam0c5ecc4c = &stack0x00000110;
  piRam0c5ecc54 = unaff_r4;
  if (pcRam0000009e == (code *)0x0) {
    return;
  }
  (*pcRam0000009e)(uRam000000a2,param_2,(uint)(unaff_r5 + -1) >> 0x11,pcRam0000009e,0xc5ecc9c);
  return;
}

