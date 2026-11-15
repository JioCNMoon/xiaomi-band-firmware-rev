// sync_data_timeout_cb @ 0xc1c10ac  (thumb)

int sync_data_timeout_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c1d7bd4(param_1,param_2 + 0x14,0);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x1c) & 1) == 0) {
    if ((*(int *)(param_2 + 8) != 0) && (*(byte *)(*(int *)(param_2 + 8) + 0x1a) >> 6 != 0)) {
      return 0;
    }
    acStack_20[0] = '\0';
    uStack_1c = param_1;
    FUN_0c1c0ad4(param_2,0x13,acStack_20);
    if (acStack_20[0] != '\x02') {
      iVar1 = interconnect_state_clear(param_2);
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        iVar2 = sync_data_timeout_cb(param_1,*(undefined4 *)(**(int **)(param_2 + 8) + iVar1 * 4));
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      if (acStack_20[0] == '\0') {
        return param_2;
      }
    }
  }
  return 0;
}


