// _is_exist_property @ 0xc5a5b69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _is_exist_property(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = _DAT_0c5a5ba0 * *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0xc);
  if ((_DAT_0c5a5ba4 < (uVar2 >> 4 | uVar2 * 0x10000000)) ||
     (iVar1 = func_0x0c922e04(0x500000), iVar1 != 0)) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = 0x16;
  return 1;
}


