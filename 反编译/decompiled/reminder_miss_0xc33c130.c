/* reminder_miss @ 0xc33c130 */

void reminder_miss(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r7;
  uint in_r12;
  uint in_lr;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  bVar1 = *(byte *)(unaff_r7 + 5);
  *(uint *)(unaff_r4 + 0x45d) =
       in_r12 >> 4 & 0xff | (in_r12 & 0xf) << 8 | (uint)(*(byte *)(unaff_r7 + 7) >> 4) << 0x10 |
       (*(byte *)(unaff_r7 + 7) & 0xf) << 0x18;
  *(uint *)(unaff_r4 + 0x459) =
       in_lr >> 4 & 0xff | (in_lr & 0xf) << 8 | (uint)(bVar1 >> 4) << 0x10 | (bVar1 & 0xf) << 0x18;
  return;
}

