/* flex_layout @ 0xc5f29d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 flex_layout(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = func_0x0c12abe4(param_1,param_2,unaff_r7 + 4);
  if (iVar2 < 0) {
    func_0x0c130d74(3,uRam0c5f2a18,uRam0c5f2a14,param_1);
  }
  uVar1 = _DAT_0c5f2a10;
  *_DAT_0c5f2a0c = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c5ed2f0(uVar1);
  return 1;
}

