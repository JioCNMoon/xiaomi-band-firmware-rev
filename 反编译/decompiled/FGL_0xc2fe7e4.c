/* FGL @ 0xc2fe7e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FGL(void)

{
  int iVar1;
  
  iVar1 = _DAT_0c2fe834;
  func_0x0c129b70(_DAT_0c2fe834);
  if (*(char *)(iVar1 + -0xc) != '\0') {
    func_0x0c2e9174(*(undefined4 *)(iVar1 + -4));
    *(undefined4 *)(iVar1 + -4) = 0;
    func_0x0c2f1b28(iVar1 + -8);
    *(undefined1 *)(iVar1 + -0xc) = 0;
    (*(code *)0x10)(9,1);
  }
  func_0x0c144f5c(iVar1);
  (*(code *)0x10)(9,1);
  return 0;
}

