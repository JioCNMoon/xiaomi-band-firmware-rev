/* Health @ 0xc332fd6 */

uint Health(ushort param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  ushort unaff_r5;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  
  uVar1 = (uint)(unaff_r5 ^ param_1);
  if (in_CY && !in_ZR) {
    uVar1 = uVar1 ^ param_4;
  }
  if (-1 < param_2 << 0x1f) {
    return uVar1;
  }
  return uVar1 ^ *(byte *)(in_r12 + unaff_r4 * 2);
}

