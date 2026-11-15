/* update_sport @ 0xc985490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_sport(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  
  iVar3 = func_0x0ca0141c();
  pcVar1 = _DAT_0c9854dc;
  if ((*(short *)(unaff_r4 + 8) == 0x24) && (*_DAT_0c9854dc == '\0')) {
    *_DAT_0c9854dc = '\x01';
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)func_0x0ca00cec(uRam0c9854e0);
      uVar2 = uRam0c9854e0;
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)func_0x0ca0100c(uVar2,puVar4)) {
        func_0x0ca00ebc(iVar3,*puVar4);
      }
    }
    *pcVar1 = '\0';
    return;
  }
  return;
}

