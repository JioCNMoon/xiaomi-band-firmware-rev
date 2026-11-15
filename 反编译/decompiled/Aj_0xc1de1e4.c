/* Aj @ 0xc1de1e4 */

undefined4 Aj(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + 0x3c) = param_2;
  *(undefined4 *)(*(int *)(unaff_r11 + 0x38) + param_4 * 4) = *(undefined4 *)(unaff_r4 + 8);
  *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) = *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) & 0xbf;
  return 0;
}

