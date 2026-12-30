// FUN_0c5fc088 @ 0xc5fc088  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5fc088(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_5c [24];
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = _FUN_0c5fc1d0;
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc020e8,0x2cc01e48,0x2cd453ec);
  }
  else {
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar2 = FUN_0c110a98(_FUN_0c5fc1d0,0x401);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cc014fc,0x2cc01e48,0x2cd453ec,uVar1);
    }
    else {
      iVar3 = FUN_0c5f9d30(iVar2,auStack_5c,0x1c);
      if (iVar3 < 0x1c) {
        FUN_0c130d20(4,0x2cc01518,0x2cc01e48,0x2cd453ec);
        FUN_0c0f9e48(iVar2);
      }
      else {
        puVar4 = (undefined4 *)report_screen_on_count_power_event(0x1c);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cc0153c,0x2cc02140,0x2cd453ec);
          FUN_0c0f9e48(iVar2);
        }
        else {
          iVar3 = womenhealt_event_track_page_nodata_noforcast_exit();
          FUN_0c130d20(6,0x2cc01568,0x2cc01e48,0x2cd453ec,iVar3);
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          while (iVar5 = FUN_0c11129c(iVar2,&uStack_44,0x1c), iVar5 == 0x1c) {
            iVar5 = womenhealth_event_track_scroll_show_create_forcast
                              (uStack_40,0,(int)(char)uStack_3c);
            uVar6 = uStack_3c >> 0x10;
            FUN_0c130d20(6,0x2cc02148,0x2cc01e48,0x2cd453ec,iVar5,uVar6);
            if (iVar3 == iVar5) {
              *puVar4 = uStack_44;
              puVar4[1] = uStack_40;
              puVar4[2] = uStack_3c;
              puVar4[3] = uStack_38;
              puVar4[4] = uStack_34;
              puVar4[5] = uStack_30;
              puVar4[6] = uStack_2c;
              FUN_0c130d20(6,0x2cc01594,0x2cc01e48,0x2cd453ec,1,uVar6);
              FUN_0c0f9e48(iVar2);
              *param_1 = (int)puVar4;
              return 1;
            }
          }
          FUN_0c0f9e48(iVar2);
          aod_alarm_cb(puVar4);
        }
      }
    }
  }
  return 0;
}


