/* fH @ 0xc16c770 */

uint fH(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int in_r12;
  
  do {
    do {
      param_1 = param_1 + 1;
      if (param_1 == 3) {
        return 4;
      }
    } while (((unaff_r7 << (param_1 & 0xff) & unaff_r6) == 0) ||
            (((in_r12 << (param_1 & 0xff) & *(uint *)(param_2 + 0xc4)) != 0) != param_3));
    if (param_3 == 0) {
      uVar1 = (uint)(*(int *)(iRam0c16c788 + param_1 * 4) << 0x1c) >> 0x1d;
    }
    else {
      uVar1 = (7 << (param_1 * 3 & 0xff) & *(uint *)(param_2 + 200)) >> (param_1 * 3 & 0xff) & 0xff;
    }
  } while (unaff_r4 != uVar1);
  return param_1 & 0xff;
}

