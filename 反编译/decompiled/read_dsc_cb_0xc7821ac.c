/* read_dsc_cb @ 0xc7821ac */

void read_dsc_cb(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar1;
  
  while( true ) {
    if (param_3 == unaff_r5) {
      iVar1 = unaff_r6 + unaff_r4 * 4;
      func_0x0c13904c(*unaff_r5);
      func_0x0c13904c(*(undefined4 *)(iVar1 + 0x10));
      *(undefined4 *)(iVar1 + 0x10) = 0;
      func_0x0c130d74(6,uRam0c7821e0,uRam0c7821dc,0x8c);
      return;
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0x40) break;
    param_4 = param_4 + 1;
    param_3 = (undefined4 *)*param_4;
  }
  return;
}

