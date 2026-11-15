/* load_scr @ 0xc7ef9c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void load_scr(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000000 = _DAT_0c7ef9fc;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_1;
  func_0x0c8547b0(3,uRam0c7efa04,uRam0c7efa00,0x60);
  iVar1 = func_0x0c1241d4(uRam0c7efa08,0x60);
  func_0x0c13904c(*(undefined4 *)(iVar1 + 0xc));
  return;
}

