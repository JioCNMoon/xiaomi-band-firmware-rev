/* IGNORE_LAYOUT @ 0xc3f3580 */

undefined8 IGNORE_LAYOUT(uint param_1,undefined4 param_2)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  *(uint *)(unaff_r7 + 0xc) =
       param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
       param_1 >> 0x18;
  return *(undefined8 *)(unaff_r7 + 8);
}

