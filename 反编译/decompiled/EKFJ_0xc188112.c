/* EKFJ @ 0xc188112 */

void EKFJ(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = param_4 | (uint)*(byte *)(unaff_r5 + unaff_r6) << 0x10 |
          (uint)*(byte *)(unaff_r4 + ((uint)(param_1 << 0x10) >> 0x18)) << 8;
  param_2 = param_2 ^ (param_4 >> 0x18 | uVar1 << 8);
  uVar1 = uVar1 ^ (param_2 >> 0x10 | param_2 << 0x10);
  param_2 = param_2 ^ (uVar1 >> 8 | uVar1 << 0x18);
  *param_3 = uVar1 ^ *param_3 ^ (param_2 >> 8 | param_2 << 0x18);
  param_3[1] = param_3[1] ^ param_2;
  return;
}

