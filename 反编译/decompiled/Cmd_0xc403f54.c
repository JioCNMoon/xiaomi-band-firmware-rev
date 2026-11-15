/* Cmd @ 0xc403f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Cmd(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = _DAT_0c403f94;
  if ((*_DAT_0c403f94 == '\0') &&
     ((iVar2 = func_0x0c21bd80(_DAT_0c403f98), iVar2 != 0 || (*pcVar1 == '\0')))) {
    func_0x0c223a30(_DAT_0c403f98);
    func_0x0c130d74(6,uRam0c403fa4,uRam0c403fa0,uRam0c403f9c);
    *pcVar1 = '\x01';
    return;
  }
  return;
}

