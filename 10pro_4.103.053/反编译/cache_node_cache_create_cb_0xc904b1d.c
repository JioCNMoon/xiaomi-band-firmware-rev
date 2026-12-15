// cache_node_cache_create_cb @ 0xc904b1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cache_node_cache_create_cb(int param_1)

{
  int iVar1;
  
  iVar1 = *_DAT_0c904b58;
  if (*(char *)(iVar1 + 0x2e8) != '\0') {
    if (*(int *)(*(int *)(param_1 + 0x2a8) + 0x1c) <= *(int *)(iVar1 + 0x2e4)) {
      if (*(int *)(iVar1 + 0x2e0) <= *(int *)(*(int *)(param_1 + 0x2a8) + 0x24)) {
        func_0x0ca46250(iVar1 + 0x2ec);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c597168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59716c)(param_1);
  return;
}


