/* pn @ 0xc0a26a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pn(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  func_0x0c0a9ff4(3,_DAT_0c0a26e0,0x113,_DAT_0c0a26e8);
  iVar1 = func_0x0c0b57a8();
  if (iVar1 != 0) {
    func_0x0c07ef30(iVar1,0);
    func_0x0c0a6b68(iVar1);
    func_0x0c078798();
  }
  func_0x0c0adb38(*(undefined4 *)(unaff_r7 + 4));
  return 0;
}

