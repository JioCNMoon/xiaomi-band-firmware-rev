/* cur_emoji_data @ 0xc9996a4 */

void cur_emoji_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + param_4) = param_1;
  *(undefined4 *)(unaff_r4 + 0xb0) = unaff_r5;
  func_0x0ca00594();
  *(byte *)(unaff_r4 + 0x524) = *(byte *)(unaff_r4 + 0x524) & 0xfe | (byte)unaff_r5 & 1;
  *(byte *)(unaff_r4 + 0x524) = *(byte *)(unaff_r4 + 0x524) & 0xfb;
  return;
}

