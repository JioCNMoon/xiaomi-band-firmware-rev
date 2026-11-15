/* congirm_page @ 0xc33a15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 congirm_page(undefined4 param_1)

{
  int iVar1;
  
  func_0x0c130d74(param_1,_DAT_0c33a1a4);
  func_0x0c1421c8();
  func_0x0c12ba00();
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    func_0x0c12ba00();
  } while (iVar1 != 6);
  func_0x0c12ba00();
  func_0x0c12ba00();
  func_0x0c12aef4();
  *(byte *)*puRam0c33a194 = *(byte *)*puRam0c33a194 & 0xfe;
  return 0;
}

