// FUN_0c0ed9c4 @ 0xc0ed9c4  (thumb)

int FUN_0c0ed9c4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar2 + 0x6c);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x69) == -1) {
      iVar1 = -0x18;
    }
    else {
      *(char *)(iVar2 + 0x69) = *(char *)(iVar2 + 0x69) + '\x01';
      iVar1 = 0;
    }
    FUN_0c12697c(iVar2 + 0x6c);
  }
  return iVar1;
}


