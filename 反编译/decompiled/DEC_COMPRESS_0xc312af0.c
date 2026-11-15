/* DEC_COMPRESS @ 0xc312af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 DEC_COMPRESS(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *param_1 = param_3;
  uVar1 = _DAT_0c312b34;
  *(undefined4 **)(unaff_r5 + 4) = param_1;
  func_0x0c130d74(6,uVar1,uRam0c312b38,0xb8);
  return 0;
}

