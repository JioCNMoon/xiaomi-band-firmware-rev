/* NE @ 0xc025ba0 */

uint NE(uint param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  
  uVar1 = param_1 + 1;
  if (uVar1 <= unaff_r4) {
    param_3 = 10;
  }
  if (uVar1 <= unaff_r4) {
    *(undefined1 *)(unaff_r5 + param_1) = param_3;
    param_1 = uVar1;
  }
  return param_1;
}

