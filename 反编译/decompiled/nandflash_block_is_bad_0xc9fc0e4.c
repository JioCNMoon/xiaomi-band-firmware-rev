/* nandflash_block_is_bad @ 0xc9fc0e4 */

undefined4 nandflash_block_is_bad(int param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(unaff_r5 + 0x48))();
    func_0x0c13904c(param_1);
  }
  return uVar1;
}

