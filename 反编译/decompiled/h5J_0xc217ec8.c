/* h5J @ 0xc217ec8 */

uint h5J(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *unaff_r4;
  uint unaff_r5;
  byte *in_r12;
  
  uVar1 = param_1 - (int)unaff_r4;
  while( true ) {
    uVar2 = param_4 + 1 + (uVar1 >> 3);
    if (uVar1 < 0x40) {
      if (unaff_r5 < uVar2) {
        return param_1;
      }
      param_1 = param_1 ^ 1;
      param_4 = (uVar1 & 7) + 1 + uVar2;
    }
    else if (uVar1 < 0x80) {
      if (uVar1 < 0x60) {
        in_r12 = unaff_r4 + 2;
        param_4 = ((uint)unaff_r4[1] | (uVar1 - 0x40) * 0x100) + param_4 + 1;
      }
      else {
        param_4 = ((*(ushort *)(unaff_r4 + 1) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r4 + 1) >> 8)
                  | (uVar1 - 0x60) * 0x10000) + param_4 + 1;
        in_r12 = unaff_r4 + 3;
      }
    }
    else {
      param_4 = (param_4 - 0x7f) + uVar1;
    }
    if (unaff_r5 < param_4) break;
    param_1 = param_1 ^ 1;
    uVar1 = (uint)*in_r12;
    unaff_r4 = in_r12;
    in_r12 = in_r12 + 1;
  }
  return param_1;
}

