// dnd_anim_exec @ 0xc780c6c  (thumb)

int dnd_anim_exec(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = report_screen_on_count_power_event(0xc);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12a288(iVar1,0,1);
    if (-1 < iVar2) {
      return iVar1;
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


