/* BN0h @ 0xc14f1c8 */

uint BN0h(uint param_1,byte *param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  
  for (; param_4 = param_4 + param_1 * 0x10, uVar1 = param_4 & 0xf0000000,
      param_1 = param_4 ^ (uVar1 | uVar1 >> 0x18), param_3 != param_2; param_2 = param_2 + 1) {
    param_4 = (uint)*param_2;
  }
  return param_1;
}

