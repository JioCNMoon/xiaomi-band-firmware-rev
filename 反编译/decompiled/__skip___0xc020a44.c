/* __skip__ @ 0xc020a44 */

uint __skip__(ushort *param_1,uint param_2,int param_3,int param_4)

{
  if (param_4 != 0) {
    param_2 = param_2 + *param_1 & 0xffff;
  }
  param_2 = param_2 - (uint)param_1[3] * (param_2 / param_1[3]);
  return (int)(uint)*(byte *)(param_3 + (param_2 * 0x10000 >> 0x13)) >> (param_2 & 7) &
         (uint)*(byte *)((int)param_1 + 9);
}

