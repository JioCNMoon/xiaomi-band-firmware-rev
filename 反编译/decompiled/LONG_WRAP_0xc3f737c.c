/* LONG_WRAP @ 0xc3f737c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LONG_WRAP(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack00000004;
  
  piVar1 = _DAT_0c3f73cc;
  iVar3 = *_DAT_0c3f73cc;
  *(undefined1 *)(iVar3 + 0x2b6) = 0;
  iStack00000004 = 0;
  func_0x0c12a35c(iVar3 + 0x2b8,&stack0x00000004);
  if (iStack00000004 < 1) {
    func_0x0c12a440(*piVar1 + 0x2b8);
  }
  iVar3 = *piVar1;
  if (*(char *)(iVar3 + 0x2b4) == '\0') {
    return;
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x2ac);
  *(undefined4 *)(iVar3 + 0x2ac) = 0;
  *(undefined4 *)(iVar3 + 0x2b0) = uVar2;
  func_0x0c12a440(iVar3 + 0x2c4);
  return;
}

