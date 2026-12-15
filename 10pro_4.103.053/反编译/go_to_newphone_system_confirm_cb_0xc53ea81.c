// go_to_newphone_system_confirm_cb @ 0xc53ea81  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int go_to_newphone_system_confirm_cb(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c539f98(param_1 + 0x24);
  if ((((iVar1 < 0) || (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2 <= iVar1)) ||
      (iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar1 * 4), iVar1 == 0)) ||
     (*(char *)(iVar1 + 0x148) == '\0')) {
    return _DAT_0c53eab4;
  }
  return iVar1 + 0x148;
}


