// FUN_0c0ecffc @ 0xc0ecffc  (thumb)

int FUN_0c0ecffc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)screen_init(0x854);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c1261ec(piVar1 + 1,0,0x1fa0);
    if (-1 < iVar2) {
      *piVar1 = param_2;
      *(undefined **)(param_2 + 0x10) = &UNK_0c1acee9;
      *(int **)(param_2 + 0x18) = piVar1;
      cache_add_internal_no_lock(piVar1 + 0x20a);
      cache_add_internal_no_lock(piVar1 + 0x20e);
      FUN_0c12a25c(piVar1 + 6,0);
      iVar2 = FUN_0c0eff60(param_1,0x2ccbeab0,0x1b6,piVar1);
      if (-1 < iVar2) {
        return iVar2;
      }
      lv_cache_create(piVar1 + 0x20a);
      lv_cache_create(piVar1 + 0x20e);
      FUN_0c14690c(piVar1 + 6);
      FUN_0c126314(piVar1 + 1);
      aod_alarm_cb(piVar1);
      return iVar2;
    }
    aod_alarm_cb(piVar1);
  }
  return -0xc;
}


