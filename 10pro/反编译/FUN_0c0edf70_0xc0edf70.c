// FUN_0c0edf70 @ 0xc0edf70  (thumb)

int FUN_0c0edf70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c124180(0x2cb25390,0x12a,0);
  }
  else {
    piVar1 = (int *)screen_init(0x60);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      cache_add_internal_no_lock(piVar1 + 1);
      iVar2 = FUN_0c0eff60(param_1,0x2ccbebf4,0x1b6,piVar1);
      if (-1 < iVar2) {
        return iVar2;
      }
      FUN_0c130d20(3,0x2cb24038,0x2ccbebe0,iVar2);
      lv_cache_create(piVar1 + 1);
      aod_alarm_cb(piVar1);
      return iVar2;
    }
  }
  FUN_0c130d20(3,0x2cb253e4,0x2ccbebe0);
  return -0xc;
}


