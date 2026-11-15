// finish_sport_realtime_page @ 0xc15e8a8  (thumb)

undefined1 *
finish_sport_realtime_page
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  
  puVar1 = (undefined1 *)FUN_0c14e194(param_1,0x48);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    iVar2 = set_disturb_sync_switch
                      (param_1,puVar1 + 8,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      uVar4 = get_gps_from_mobile_cb(param_1,puVar1 + 8);
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      if (iVar2 != 6) {
        FUN_0c14c0d0(param_1,iVar2,(int)uVar4,iVar2);
        uVar4 = item_list_create(param_1,extraout_r1,param_3,param_4,0x28);
        iVar2 = (int)((ulonglong)uVar4 >> 0x20);
        puVar3 = (undefined1 *)uVar4;
        if (iVar2 != 6) {
          if (iVar2 != -1) {
            return puVar3;
          }
          *(undefined1 **)(puVar3 + 0x28) = puVar1;
          return puVar3;
        }
      }
    }
    else {
      *puVar1 = 4;
    }
    sports_run_course_timer_resume(*(undefined4 *)(param_1 + 0x18),puVar1);
    FUN_0c14ad84(param_1,puVar1);
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


