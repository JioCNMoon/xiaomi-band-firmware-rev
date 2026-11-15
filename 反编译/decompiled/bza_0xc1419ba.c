/* bza @ 0xc1419ba */

uint bza(uint param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  ushort *in_r12;
  ushort *in_lr;
  
  while( true ) {
    uVar1 = (param_1 & 0xff) << 8 | param_1 >> 8 & 0xff;
    param_4 = param_4 + uVar1 & 0xffff;
    if (param_4 < uVar1) {
      param_4 = param_4 + 1 & 0xffff;
    }
    if (in_lr <= in_r12) break;
    param_1 = (uint)*in_r12;
    in_r12 = in_r12 + 1;
  }
  if (in_lr == (ushort *)(param_2 + (param_3 - 2U & 0xfffffffe) + 2)) {
    uVar1 = param_4 + (uint)(byte)*in_lr * 0x100 & 0xffff;
    if (uVar1 < (uint)(byte)*in_lr << 8) {
      uVar1 = uVar1 + 1 & 0xffff;
    }
    return uVar1;
  }
  return param_4;
}

