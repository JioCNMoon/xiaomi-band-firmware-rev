// FUN_0c0e6cac @ 0xc0e6cac  (thumb)

int FUN_0c0e6cac(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  puVar1 = (undefined4 *)screen_init(0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = lv_cache_entry_dec_ref(iVar3 + 4);
    if (iVar2 < 0) {
      aod_alarm_cb(puVar1);
      return iVar2;
    }
    cache_add_internal_no_lock(puVar1 + 2);
    FUN_0c12a25c(puVar1 + 6,0);
    puVar1[9] = *(undefined4 *)(iVar3 + 0x1c);
    *puVar1 = *(undefined4 *)(iVar3 + 0x14);
    puVar1[1] = (undefined4 *)(iVar3 + 0x14);
    *(undefined4 **)(*(int *)(iVar3 + 0x14) + 4) = puVar1;
    *(undefined4 **)(iVar3 + 0x14) = puVar1;
    FUN_0c12697c(iVar3 + 4);
    *(undefined4 **)(param_1 + 0x14) = puVar1;
  }
  return iVar2;
}


