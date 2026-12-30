// permitted @ 0xc0e9f7c  (thumb)

int permitted(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = screen_init(0x18);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    cache_add_internal_no_lock();
    *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
    iVar2 = FUN_0c0eff60(0x2cb2515c,0x2ccbe954,0x1b6,iVar1);
    if (iVar2 < 0) {
      lv_cache_create(iVar1);
      aod_alarm_cb(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


