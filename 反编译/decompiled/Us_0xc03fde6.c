/* Us @ 0xc03fde6 */

void Us(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r5 + param_3 * 4) = 0;
  *(undefined2 *)(unaff_r4 + 0x30) = 1;
  puVar1 = puRam0c03fe18;
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r6;
  *(int *)(unaff_r4 + 0x2c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *puVar1 = param_2;
  puVar1[1] = param_2;
  *(undefined1 *)(unaff_r4 + 0x32) = 2;
  return;
}

