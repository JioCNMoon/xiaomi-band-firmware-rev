// go_to_newphone_system_confirm_cb @ 0xc53ea80  (thumb)

int go_to_newphone_system_confirm_cb(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c539f98(param_1 + 0x24);
  if ((((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2)) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar1 * 4), iVar1 != 0)) &&
     (*(char *)(iVar1 + 0x148) != '\0')) {
    return iVar1 + 0x148;
  }
  return 0x2cc2a290;
}


