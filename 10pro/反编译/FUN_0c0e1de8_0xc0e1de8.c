// FUN_0c0e1de8 @ 0xc0e1de8  (thumb)

int FUN_0c0e1de8(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_24 [12];
  
  if ((param_1 == 0) || (999 < param_2)) {
    FUN_0c124180(0x2cb240c0,0x192,0);
  }
  else {
    piVar1 = (int *)screen_init(0x18);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      cache_add_internal_no_lock(piVar1 + 1);
      FUN_0c12a8bc(auStack_24,0xc,0x2cb240e8,param_2);
      iVar2 = FUN_0c0eff60(auStack_24,0x2ccbe1e0,0x1b6,piVar1);
      if (-1 < iVar2) {
        return 0;
      }
      lv_cache_create(piVar1 + 1);
      aod_alarm_cb(piVar1);
      return iVar2;
    }
  }
  return -0xc;
}


