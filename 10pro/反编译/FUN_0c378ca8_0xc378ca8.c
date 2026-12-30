// FUN_0c378ca8 @ 0xc378ca8  (thumb)

void FUN_0c378ca8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar7 = uRam2cd45554;
  if (*(code **)(*param_1 + 0x48) != (code *)&UNK_0c438969) {
    uVar7 = (**(code **)(*param_1 + 0x48))(param_1,1);
  }
  iVar2 = FUN_0c110a98(uVar7,0x407,0x1b6);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb721b0,0x2cb7325c,uVar7);
  }
  else {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iVar3 = FUN_0c11129c(iVar2,&uStack_40,0x18);
    uVar1 = uRam2cd45558;
    if (iVar3 == 0x18) {
      iVar3 = FUN_0c110a98(uRam2cd45558,0x407,0x1b6);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb73268,0x2cb7325c,uVar1);
        FUN_0c130d20(3,0x2cb7327c,0x2cb7325c);
      }
      else {
        FUN_0c112640(iVar3,&uStack_40,0x18);
        uVar13 = report_screen_on_count_power_event(0x619);
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        iVar4 = (int)uVar13;
        if (iVar4 != 0) {
          if (0 < iStack_30) {
            iVar11 = 0;
            iVar10 = 0;
            do {
              while( true ) {
                uVar13 = FUN_0c11129c(iVar2,iVar4,0x619);
                iVar6 = (int)((ulonglong)uVar13 >> 0x20);
                if ((int)uVar13 != 0x619) {
                  iStack_30 = iStack_30 - iVar10;
                  goto LAB_0c378dd8;
                }
                lVar14 = womenhealth_event_track_scroll_show_destroy_forcast
                                   (*(undefined4 *)(iVar4 + 4),0,(int)*(char *)(iVar4 + 8));
                iVar9 = (int)((ulonglong)lVar14 >> 0x20);
                FUN_0c131664(0);
                uVar13 = FUN_0c5f9e48();
                iVar8 = (int)((ulonglong)uVar13 >> 0x20);
                uVar5 = (uint)uVar13;
                iVar6 = (int)((ulonglong)(lVar14 + 0x72b280) >> 0x20);
                bVar12 = (uint)(lVar14 + 0x72b280) < uVar5;
                if ((int)((iVar6 - iVar8) - (uint)bVar12) < 0 ==
                    (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar12))) break;
                FUN_0c130d20(4,0x2cb732a8,0x2cb7325c,uVar5,uVar13,lVar14);
LAB_0c378dbc:
                FUN_0c112640(iVar3,iVar4,0x619);
                iVar11 = iVar11 + 1;
                iVar6 = extraout_r1;
                if (iStack_30 <= iVar11) goto LAB_0c378dd2;
              }
              if (iVar8 < (int)(uint)(uVar5 < 0x2a300)) {
                uVar13 = 0x2a300;
              }
              iVar8 = (int)((ulonglong)uVar13 >> 0x20) - (uint)((uint)uVar13 < 0x2a300);
              bVar12 = (uint)lVar14 < (uint)uVar13 - 0x2a300;
              iVar6 = (iVar9 - iVar8) - (uint)bVar12;
              if (iVar6 < 0 == (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)bVar12)))
              goto LAB_0c378dbc;
              iVar10 = iVar10 + 1;
              iVar11 = iVar11 + 1;
            } while (iVar11 < iStack_30);
LAB_0c378dd2:
            iStack_30 = iStack_30 - iVar10;
          }
LAB_0c378dd8:
          FUN_0c110524(iVar3,iVar6,0,0,0);
          FUN_0c112640(iVar3,&uStack_40,0x18);
          FUN_0c0f9e48(iVar3);
          aod_alarm_cb(iVar4);
          FUN_0c0f9e48(iVar2);
          hostname(uVar7);
          iVar2 = FUN_0c1112e8(uVar1,uVar7);
          if (-1 < iVar2) {
            return;
          }
          FUN_0c130d20(3,0x2cb732f8,0x2cb7325c,uVar7);
          return;
        }
        FUN_0c130d20(3,0x2cb73290,0x2cb7325c,0x619);
        FUN_0c0f9e48(iVar3);
      }
      FUN_0c130d20(3,0x2cb732e0,0x2cb7325c,uVar7);
      FUN_0c0f9e48(iVar2);
    }
    else {
      uStack_40 = 0x1014955;
      iStack_30 = 0;
      uStack_2c = 0;
      uStack_34 = 0x6190000;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_3c = 0;
      uStack_50 = 0;
      uStack_38 = 0;
      uStack_44 = 0;
      FUN_0c141fe0(0,&uStack_50);
      uStack_3c = uStack_50;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c141fe0(0,&uStack_50);
      uStack_38 = uStack_50;
      FUN_0c110524(iVar2,uStack_50,0,0,0);
      FUN_0c112640(iVar2,&uStack_40,0x18);
      FUN_0c0f9e48(iVar2);
    }
  }
  return;
}


