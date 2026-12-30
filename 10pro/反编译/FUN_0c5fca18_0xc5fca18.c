// FUN_0c5fca18 @ 0xc5fca18  (thumb)

undefined4 FUN_0c5fca18(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc02290,0x2cd454f8);
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc02454,0x401);
    if (iVar1 != -1) {
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_5c = 0;
      uStack_44 = 0;
      uStack_48 = 0;
      iVar2 = FUN_0c11129c(iVar1,&uStack_5c,0x18);
      if (iVar2 == 0x18) {
        FUN_0c131664(0);
        lVar6 = FUN_0c5f9e48();
        puVar3 = (undefined4 *)report_screen_on_count_power_event(0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cc024bc,0x2cc02290,0x2cd454f8);
          uVar5 = 0xffffffff;
        }
        else {
          do {
            iVar2 = FUN_0c11129c(iVar1,&uStack_44,0x1c);
            if (iVar2 != 0x1c) {
              FUN_0c130d20(6,0x2cc02528,0x2cc02290,0x2cd454f8,0);
              aod_alarm_cb(puVar3);
              goto LAB_0c5fca72;
            }
            lVar7 = womenhealth_event_track_scroll_show_destroy_forcast
                              (uStack_40,0,(int)(char)uStack_3c);
            uVar4 = uStack_3c >> 8 & 0xff;
            uVar5 = (int)((ulonglong)lVar6 >> 0x20);
            lVar8 = lVar7;
            FUN_0c130d20(6,0x2cc024d8,0x2cc02290,0x2cd454f8,lVar6,lVar7,uVar4);
          } while ((lVar6 != lVar7) || (uStack_3c._1_1_ == '\0'));
          FUN_0c130d20(6,0x2cc0250c,0x2cc02290,0x2cd454f8,0x1c,uVar5,lVar8,uVar4);
          uVar5 = 1;
          *puVar3 = uStack_44;
          puVar3[1] = uStack_40;
          puVar3[2] = uStack_3c;
          puVar3[3] = uStack_38;
          puVar3[4] = uStack_34;
          puVar3[5] = uStack_30;
          puVar3[6] = uStack_2c;
          FUN_0c130d20(6,0x2cc02528,0x2cc02290,0x2cd454f8,1);
          *param_1 = (int)puVar3;
        }
      }
      else {
        FUN_0c130d20(3,0x2cc024a0,0x2cc02290,0x2cd454f8);
LAB_0c5fca72:
        uVar5 = 0;
      }
      FUN_0c0f9e48(iVar1);
      return uVar5;
    }
    FUN_0c130d20(3,0x2cc02488,0x2cc02290,0x2cd454f8);
  }
  return 0xffffffff;
}


