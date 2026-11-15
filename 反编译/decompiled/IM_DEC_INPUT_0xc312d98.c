/* IM_DEC_INPUT @ 0xc312d98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 IM_DEC_INPUT(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *param_1 = *(undefined4 *)(unaff_r5 + 4);
  uVar1 = _DAT_0c312de0;
  *(undefined4 **)(unaff_r5 + 4) = param_1;
  func_0x0c130d74(6,uVar1,_DAT_0c312de4,0xb8);
  return 0;
}

