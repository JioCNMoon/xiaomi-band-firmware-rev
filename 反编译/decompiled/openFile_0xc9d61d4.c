/* openFile @ 0xc9d61d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openFile(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = _DAT_0c9d6218;
  if (param_1 == 0) {
    return;
  }
  iVar3 = *_DAT_0c9d6218;
  if ((iVar3 != 0) && (iVar2 = func_0x0ca00a9c(param_1,iVar3), iVar2 == 0)) {
    func_0x0c130d74(6,uRam0c9d6224,uRam0c9d6220,uRam0c9d621c,iVar3);
    func_0x0c9c1354(*(undefined4 *)(iVar3 + 0x50));
    if (*piVar1 != 0) {
      func_0x0c9d5a10();
    }
    *piVar1 = 0;
    return;
  }
  return;
}

