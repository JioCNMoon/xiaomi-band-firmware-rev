/* Animal @ 0xc2fdc00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Animal(int param_1)

{
  int iVar1;
  
  iVar1 = _DAT_0c2fdc48;
  if (*(int *)(_DAT_0c2fdc48 + (uint)*(byte *)(param_1 + 8) * 8) == 0) {
    *(int *)(_DAT_0c2fdc48 + (uint)*(byte *)(param_1 + 8) * 8) = param_1;
    *(undefined1 *)(iVar1 + (uint)*(byte *)(param_1 + 8) * 8 + 4) = 0;
    iVar1 = func_0x0c3042f8(7);
    if (iVar1 != 0) {
      func_0x0c130d74(7,uRam0c2fdc50,*(undefined4 *)(param_1 + 4));
      return;
    }
  }
  else {
    iVar1 = func_0x0c3042f8(4);
    if (iVar1 != 0) {
      func_0x0c130d74(4,uRam0c2fdc4c,*(undefined4 *)(param_1 + 4));
      return;
    }
  }
  return;
}

