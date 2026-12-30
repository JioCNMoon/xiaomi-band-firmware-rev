// FUN_0c10f13c @ 0xc10f13c  (thumb)

int FUN_0c10f13c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = lv_cache_entry_dec_ref(iVar2 + 8);
  if (-1 < iVar1) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0c12697c(iVar2 + 8);
  }
  return iVar1;
}


