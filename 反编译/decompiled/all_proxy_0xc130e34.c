/* all_proxy @ 0xc130e34 */

void all_proxy(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  
  puVar1 = (undefined4 *)(unaff_r6 * 0x1000);
  *puVar1 = param_2;
  puVar1[1] = unaff_r4;
  puVar1[2] = param_4;
  puVar1[3] = param_3;
  return;
}

