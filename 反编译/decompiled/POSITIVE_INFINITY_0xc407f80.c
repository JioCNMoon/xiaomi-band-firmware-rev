/* POSITIVE_INFINITY @ 0xc407f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 POSITIVE_INFINITY(void)

{
  int iVar1;
  undefined1 *unaff_r4;
  
  func_0x0c56884c(_DAT_0c407f98);
  func_0x0c568884(_DAT_0c407f9c);
  *unaff_r4 = 1;
  iVar1 = func_0x0c3ff4f8();
  if (iVar1 == 0) {
    return *(undefined2 *)(_DAT_0c407f98 + 0xe);
  }
  *(undefined2 *)(_DAT_0c407f98 + 0xe) = 20000;
  return 20000;
}

