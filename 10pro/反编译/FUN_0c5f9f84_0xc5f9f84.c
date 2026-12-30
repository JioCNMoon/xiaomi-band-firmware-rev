// FUN_0c5f9f84 @ 0xc5f9f84  (thumb)

undefined4 FUN_0c5f9f84(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_5c [24];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc014ac,0x2cc013d8,0x2cd45228);
  }
  else {
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar1 = FUN_0c110a98(0x2cc014c8,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cc014fc,0x2cc013d8,0x2cd45228,0x2cc014c8);
    }
    else {
      iVar2 = FUN_0c5f9d30(iVar1,auStack_5c,0x1c);
      if (iVar2 < 0x1c) {
        FUN_0c130d20(4,0x2cc01518,0x2cc013d8,0x2cd45228);
        FUN_0c0f9e48(iVar1);
      }
      else {
        puVar3 = (undefined4 *)report_screen_on_count_power_event(0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cc0153c,0x2cc01530,0x2cd45228);
          FUN_0c0f9e48(iVar1);
        }
        else {
          iVar2 = womenhealt_event_track_page_nodata_noforcast_exit();
          FUN_0c130d20(6,0x2cc01568,0x2cc013d8,0x2cd45228,iVar2);
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          while (iVar4 = FUN_0c11129c(iVar1,&uStack_44,0x1c), iVar4 == 0x1c) {
            iVar4 = womenhealth_event_track_scroll_show_create_forcast
                              (uStack_40,0,(int)(char)uStack_3c);
            FUN_0c130d20(6,0x2cc0157c,0x2cc013d8,0x2cd45228,iVar4);
            if (iVar2 == iVar4) {
              *puVar3 = uStack_44;
              puVar3[1] = uStack_40;
              puVar3[2] = uStack_3c;
              puVar3[3] = uStack_38;
              puVar3[4] = uStack_34;
              puVar3[5] = uStack_30;
              puVar3[6] = uStack_2c;
              FUN_0c130d20(6,0x2cc01594,0x2cc013d8,0x2cd45228,1);
              FUN_0c0f9e48(iVar1);
              *param_1 = (int)puVar3;
              return 1;
            }
          }
          FUN_0c0f9e48(iVar1);
          aod_alarm_cb(puVar3);
        }
      }
    }
  }
  return 0;
}


