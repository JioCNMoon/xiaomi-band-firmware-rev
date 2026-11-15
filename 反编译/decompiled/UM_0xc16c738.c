/* UM @ 0xc16c738 */

/* WARNING: Instruction at (ram,0x0c16c73a) overlaps instruction at (ram,0x0c16c738)
    */

uint UM(uint param_1,int param_2)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  char in_ZR;
  
  do {
    if ((uint)(in_ZR == '\0') == param_1 + 0x9d00) {
      if (param_1 == 0xffff6300) {
        uVar1 = (uint)(*(int *)(iRam0c16c788 + -0x27400) << 0x1c) >> 0x1d;
      }
      else {
        uVar1 = (7 << (param_1 * 3 & 0xff) & *(uint *)(param_2 + 200)) >> (param_1 * 3 & 0xff) &
                0xff;
      }
      if (unaff_r4 == uVar1) {
        return param_1 & 0xff;
      }
    }
    do {
      param_1 = param_1 + 1;
      if (param_1 == 3) {
        return 4;
      }
    } while ((unaff_r7 << (param_1 & 0xff) & unaff_r6) == 0);
    in_ZR = (in_r12 << (param_1 & 0xff) & *(uint *)(param_2 + 0xc4)) == 0;
  } while( true );
}

