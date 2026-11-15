/* GRAVITY @ 0xc2fe164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GRAVITY(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar1 = _DAT_0c2fe1b4;
  if (*_DAT_0c2fe1b4 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar2 = func_0x0c2e9260(*(undefined4 *)(_DAT_0c2fe1b4 + 8)); iVar2 != 0;
        iVar2 = func_0x0c2e9280(*(undefined4 *)(pcVar1 + 8),iVar2)) {
      iVar3 = func_0x0c2e92a4(iVar2);
      if (param_1 == iVar3) {
        uVar4 = func_0x0c2fcb9c(param_1 + 0x2c,param_2,param_3);
        return uVar4;
      }
    }
  }
  return 7;
}

