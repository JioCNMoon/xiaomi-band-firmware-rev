// FUN_0c0f0cdc @ 0xc0f0cdc  (thumb)

int FUN_0c0f0cdc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18) + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_0c0f67f4(param_2 + 8);
  if (iVar1 == 0) {
    FUN_0c12697c(iVar2);
  }
  else {
    iVar1 = FUN_0c0f073c();
    FUN_0c12697c(iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  aod_alarm_cb(param_2);
  return 0;
}


