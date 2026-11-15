/* MAX_SAFE_INTEGER @ 0xc407ff4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 MAX_SAFE_INTEGER(void)

{
  int iVar1;
  undefined1 *unaff_r4;
  
  func_0x0c56884c(_DAT_0c40800c,0x1d);
  func_0x0c568884(uRam0c408010);
  *unaff_r4 = 1;
  iVar1 = func_0x0c3ff4f8();
  if (iVar1 == 0) {
    return *(undefined2 *)(_DAT_0c40800c + 0x16);
  }
  *(undefined2 *)(_DAT_0c40800c + 0x16) = 0x2d;
  return 0x2d;
}

