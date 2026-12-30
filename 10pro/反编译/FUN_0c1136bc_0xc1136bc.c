// FUN_0c1136bc @ 0xc1136bc  (thumb)

int FUN_0c1136bc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x20) == -1) {
      iVar1 = -0x18;
    }
    else {
      *(char *)(iVar2 + 0x20) = *(char *)(iVar2 + 0x20) + '\x01';
      iVar1 = 0;
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


