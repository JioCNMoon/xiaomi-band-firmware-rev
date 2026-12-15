// _is_exist_property @ 0xc5a5ba9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _is_exist_property(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = _DAT_0c5a5be8 * *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
  if (((_DAT_0c5a5bec < (uVar2 >> 4 | uVar2 * 0x10000000)) ||
      (iVar1 = func_0x0c922e04(0xa00000), iVar1 != 0)) ||
     (iVar1 = func_0x0c922e04(0x500000), iVar1 == 0)) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0x17;
  return iVar1;
}


