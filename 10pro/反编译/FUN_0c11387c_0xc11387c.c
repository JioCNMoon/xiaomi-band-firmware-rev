// FUN_0c11387c @ 0xc11387c  (thumb)

int FUN_0c11387c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    if (*(byte *)(iVar2 + 0x20) < 2) {
      FUN_0c12697c(iVar2);
      lv_cache_create(iVar2);
      aod_alarm_cb(iVar2);
    }
    else {
      *(byte *)(iVar2 + 0x20) = *(byte *)(iVar2 + 0x20) - 1;
      FUN_0c12697c(iVar2);
    }
    iVar1 = 0;
  }
  return iVar1;
}


