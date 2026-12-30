// FUN_0c0e2554 @ 0xc0e2554  (thumb)

int FUN_0c0e2554(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_3 == 0)) || (0xe < param_3)) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)screen_init(param_3 * 0x30 + 0x1c);
    if (piVar1 == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      *piVar1 = param_1;
      *(int **)(param_1 + 0x38) = piVar1;
      piVar1[5] = param_3;
      piVar1[6] = (int)(piVar1 + 7);
      cache_add_internal_no_lock(piVar1 + 1);
      iVar2 = FUN_0c0eff60(param_2,0x2ccbe250,0x1b6,piVar1,param_4);
      if (iVar2 < 0) {
        lv_cache_create(piVar1 + 1);
        aod_alarm_cb(piVar1);
        return iVar2;
      }
    }
  }
  return iVar2;
}


