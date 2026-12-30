// FUN_0c0eea80 @ 0xc0eea80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c0eea80(uint param_1,int *param_2)

{
  undefined4 uVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r8;
  undefined1 auStack_34 [24];
  
  if (((param_2 == (int *)0x0) || (unaff_r4 = param_2, *param_2 == 0)) || (999 < param_1)) {
    FUN_0c124180(0x2cb25414,0x33b,0);
  }
  else {
    unaff_r5 = (int *)screen_init(0x18);
    if (unaff_r5 == (int *)0x0) {
      return (int *)0xfffffff4;
    }
    unaff_r8 = unaff_r5 + 1;
    *unaff_r5 = (int)param_2;
    cache_add_internal_no_lock(unaff_r8);
    uVar1 = _FUN_0c0eeb00;
    *(undefined2 *)(unaff_r5 + 5) = 0;
    FUN_0c12a8bc(auStack_34,0x14,uVar1,param_1);
    unaff_r4 = (int *)FUN_0c0eff60(auStack_34,_FUN_0c0eeb04,0x1b6,unaff_r5);
    if (-1 < (int)unaff_r4) {
      return (int *)0x0;
    }
  }
  lv_cache_create(unaff_r8);
  aod_alarm_cb(unaff_r5);
  return unaff_r4;
}


