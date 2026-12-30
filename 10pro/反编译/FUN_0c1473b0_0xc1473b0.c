// FUN_0c1473b0 @ 0xc1473b0  (thumb)

void FUN_0c1473b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1496e0();
  lv_cache_entry_dec_ref(param_1);
  while ((0 < *(int *)(param_1 + 0x28) ||
         ((0 < *(int *)(param_1 + 0x24) && (*(int *)(param_1 + 0x1c) != iVar1))))) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    FUN_0c12697c(param_1);
    FUN_0c146944(param_1 + 0x10);
    lv_cache_entry_dec_ref(param_1);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(int *)(param_1 + 0x1c) = iVar1;
  FUN_0c12697c(param_1);
  return;
}


