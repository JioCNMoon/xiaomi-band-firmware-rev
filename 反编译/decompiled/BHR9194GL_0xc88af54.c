/* BHR9194GL @ 0xc88af54 */

void BHR9194GL(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uRam0c88af78;
    uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
    param_2[1] = *(undefined4 *)(unaff_r4 + 8);
    param_2[2] = uVar1;
  }
  return;
}

