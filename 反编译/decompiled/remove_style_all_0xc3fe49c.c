/* remove_style_all @ 0xc3fe49c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void remove_style_all(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  cVar1 = func_0x0c9dcf7c();
  iVar2 = *_DAT_0c3fe4d4;
  *(char *)(unaff_r7 + 8) = '\x03' - cVar1;
  if (-1 < iVar2) {
    func_0x0c2297f4(iVar2);
  }
  return;
}

