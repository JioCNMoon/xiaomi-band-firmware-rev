/* nandflash_get_size @ 0xc9fc058 */

undefined4 nandflash_get_size(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar1 = func_0x0c9fa32c(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    func_0x0c9f7a68(*(undefined4 *)(unaff_r4 + 0x24));
    iVar2 = func_0x0c9fbaa8();
    if (iVar2 == 0) {
      uVar3 = (**(code **)(unaff_r4 + 0x28))();
      func_0x0c13904c(iVar1);
      return uVar3;
    }
    func_0x0c13904c(iVar1);
  }
  return 0xffffffff;
}

