/* au @ 0xc188100 */

void au(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  
  uVar2 = param_4 | (uint)*(byte *)(unaff_r5 + ((uint)(param_1 << 8) >> 0x18)) << 0x10 |
          (uint)*(byte *)(unaff_r4 + ((uint)(param_1 << 0x10) >> 0x18)) << 8;
  uVar1 = (param_2 | unaff_r6 << 0x10 | (uint)*(byte *)(unaff_r5 + in_r12) << 8) ^
          (param_4 >> 0x18 | uVar2 << 8);
  uVar2 = uVar2 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  uVar1 = uVar1 ^ (uVar2 >> 8 | uVar2 << 0x18);
  *param_3 = uVar2 ^ *param_3 ^ (uVar1 >> 8 | uVar1 << 0x18);
  param_3[1] = param_3[1] ^ uVar1;
  return;
}

