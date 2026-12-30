// FUN_0c0e282c @ 0xc0e282c  (thumb)

int FUN_0c0e282c(int *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb240f4,0x2ccbe29c);
    iVar2 = -0x16;
  }
  else {
    iVar1 = screen_init(0x20);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb2411c,0x2ccbe29c);
      iVar2 = -0xc;
    }
    else {
      *(int **)(iVar1 + 0x18) = param_1;
      *(undefined1 *)(iVar1 + 0x1c) = param_3;
      *param_1 = iVar1;
      *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
      *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
      cache_add_internal_no_lock();
      iVar2 = FUN_0c0eff60(param_2,0x2ccbe2b0,0x1b6,iVar1);
      if (iVar2 < 0) {
        lv_cache_create(iVar1);
        aod_alarm_cb(iVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


