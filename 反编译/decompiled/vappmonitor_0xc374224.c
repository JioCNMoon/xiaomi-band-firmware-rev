/* vappmonitor @ 0xc374224 */

void vappmonitor(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x3c8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x3e1) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x3c0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x370) = param_2;
  *(undefined2 *)(unaff_r4 + 0x3c8) = param_3;
  *(char *)(unaff_r4 + 0x3dc) = (char)unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x3dd) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x3e4) = unaff_r5;
  *(int *)(unaff_r4 + 0x3c4) = unaff_r4 + 0x3dc;
  return;
}

