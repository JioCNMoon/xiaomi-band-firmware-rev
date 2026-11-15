/* JX9_URL_FRAGMENT @ 0xc4cd250 */

int JX9_URL_FRAGMENT(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint unaff_r4;
  int in_lr;
  
  *(byte *)(in_lr + 0x11) = param_4 & 0xc1 | (byte)((unaff_r4 & 0x1f) << 1);
  return param_1 + 0x11;
}

