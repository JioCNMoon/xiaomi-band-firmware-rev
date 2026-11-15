/* nandflash_read_raw @ 0xc9fc084 */

undefined4 nandflash_read_raw(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (param_1 == 0) {
    uVar1 = (**(code **)(unaff_r4 + 0x28))();
    func_0x0c13904c();
  }
  else {
    func_0x0c13904c();
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

