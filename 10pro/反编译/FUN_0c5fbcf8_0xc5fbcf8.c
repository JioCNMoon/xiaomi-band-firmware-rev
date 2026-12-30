// FUN_0c5fbcf8 @ 0xc5fbcf8  (thumb)

undefined4 FUN_0c5fbcf8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc01f58,0x2cc01f48,0x2cd4542c);
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc01f6c,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cc01784,0x2cc01f48,0x2cd4542c,0x2cc01f6c);
    }
    else {
      iVar2 = FUN_0c5f9d30(iVar1,auStack_40,0x32c);
      if (iVar2 < 0x32c) {
        FUN_0c130d20(4,0x2cc01fa0,0x2cc01f48,0x2cd4542c);
        FUN_0c0f9e48(iVar1);
      }
      else {
        FUN_0c130d20(6,0x2cc01fb4,0x2cc01f48,0x2cd4542c,iVar2 / 0x32c);
        puVar3 = (undefined4 *)report_screen_on_count_power_event(0x32c);
        if (puVar3 != (undefined4 *)0x0) {
          iVar2 = womenhealt_event_track_page_nodata_noforcast_exit();
          do {
            iVar4 = FUN_0c11129c(iVar1,puVar3,0x32c);
            if (iVar4 != 0x32c) goto LAB_0c5fbd9a;
            iVar4 = womenhealth_event_track_scroll_show_create_forcast
                              (*puVar3,0,(int)*(char *)(puVar3 + 1));
            FUN_0c130d20(6,0x2cbdf140,0x2cc01f48,0x2cd4542c,iVar4);
          } while (iVar2 != iVar4);
          if (puVar3[5] == 0) {
LAB_0c5fbd9a:
            aod_alarm_cb(puVar3);
            uVar5 = 0;
          }
          else {
            uVar5 = 1;
            *param_1 = (int)puVar3;
            FUN_0c130d20(6,0x2cc01594,0x2cc01f48,0x2cd4542c,1);
          }
          FUN_0c0f9e48(iVar1);
          return uVar5;
        }
        FUN_0c130d20(3,0x2cc017d4,0x2cc01f48,0x2cd4542c,0x32c);
        FUN_0c0f9e48(iVar1);
      }
    }
  }
  return 0;
}


