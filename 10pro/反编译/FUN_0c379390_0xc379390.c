// FUN_0c379390 @ 0xc379390  (thumb)

undefined4 FUN_0c379390(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  
  uVar1 = uRam2cd45558;
  if (param_3 - 1U < 6) {
    iVar7 = *(int *)((param_3 - 1U) * 4 + 0x2cd11798);
  }
  else {
    iVar7 = 0;
  }
  iVar2 = FUN_0c110a98(uRam2cd45558,0x407,0x1b6);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb73268,0x2cb7325c,uVar1);
    FUN_0c130d20(3,0x2cb7327c,0x2cb7325c);
  }
  else {
    FUN_0c112640(iVar2,param_4,0x18);
    uVar12 = report_screen_on_count_power_event(iVar7);
    iVar4 = (int)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    if (iVar3 != 0) {
      iVar5 = *(int *)(param_4 + 0x10);
      if (0 < iVar5) {
        if (param_3 - 4U < 3) {
          iVar9 = 0;
          iVar8 = 0;
          do {
            while( true ) {
              uVar12 = FUN_0c11129c(param_2,iVar3,iVar7);
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if ((int)uVar12 != iVar7) goto LAB_0c379594;
              lVar13 = womenhealth_event_track_scroll_show_destroy_forcast
                                 (*(undefined4 *)(iVar3 + 4),0,(int)*(char *)(iVar3 + 8));
              iVar5 = (int)((ulonglong)lVar13 >> 0x20);
              FUN_0c131664(0);
              uVar12 = FUN_0c5f9e48();
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              uVar6 = (uint)uVar12;
              iVar10 = (int)((ulonglong)(lVar13 + 0x72b280) >> 0x20);
              bVar11 = (uint)(lVar13 + 0x72b280) < uVar6;
              if ((int)((iVar10 - iVar4) - (uint)bVar11) < 0 ==
                  (SBORROW4(iVar10,iVar4) != SBORROW4(iVar10 - iVar4,(uint)bVar11))) break;
              FUN_0c130d20(4,0x2cb732a8,0x2cb7325c,0x72b280,uVar12,lVar13);
LAB_0c379574:
              FUN_0c112640(iVar2,iVar3,iVar7);
              iVar9 = iVar9 + 1;
              iVar5 = *(int *)(param_4 + 0x10);
              iVar4 = extraout_r1_00;
              if (iVar5 <= iVar9) goto LAB_0c3794b6;
            }
            if (iVar4 < (int)(uint)(uVar6 < 0x2a300)) {
              uVar12 = 0x2a300;
            }
            iVar10 = (int)((ulonglong)uVar12 >> 0x20) - (uint)((uint)uVar12 < 0x2a300);
            bVar11 = (uint)lVar13 < (uint)uVar12 - 0x2a300;
            iVar4 = (iVar5 - iVar10) - (uint)bVar11;
            if (iVar4 < 0 == (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)bVar11)))
            goto LAB_0c379574;
            iVar8 = iVar8 + 1;
            iVar9 = iVar9 + 1;
            iVar5 = *(int *)(param_4 + 0x10);
          } while (iVar9 < iVar5);
        }
        else {
          iVar9 = 0;
          iVar8 = 0;
          do {
            while( true ) {
              uVar12 = FUN_0c11129c(param_2,iVar3,iVar7);
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if (iVar7 != (int)uVar12) goto LAB_0c379594;
              lVar13 = womenhealth_event_track_scroll_show_destroy_forcast
                                 (*(undefined4 *)(iVar3 + 4),0,(int)*(char *)(iVar3 + 8));
              iVar5 = (int)((ulonglong)lVar13 >> 0x20);
              FUN_0c131664(0);
              uVar12 = FUN_0c5f9e48();
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              uVar6 = (uint)uVar12;
              iVar10 = (int)((ulonglong)(lVar13 + 0x72b280) >> 0x20);
              bVar11 = (uint)(lVar13 + 0x72b280) < uVar6;
              if ((int)((iVar10 - iVar4) - (uint)bVar11) < 0 ==
                  (SBORROW4(iVar10,iVar4) != SBORROW4(iVar10 - iVar4,(uint)bVar11))) break;
              FUN_0c130d20(4,0x2cb732a8,0x2cb7325c,0x72b280,uVar12,lVar13);
LAB_0c37949c:
              FUN_0c112640(iVar2,iVar3,iVar7);
              iVar9 = iVar9 + 1;
              iVar5 = *(int *)(param_4 + 0x10);
              iVar4 = extraout_r1;
              if (iVar5 <= iVar9) goto LAB_0c3794b6;
            }
            if (param_3 < 3) {
              if (0 < param_3) {
                if (iVar4 < (int)(uint)(uVar6 < 0x2a300)) {
                  uVar12 = 0x2a300;
                }
                uVar6 = 0xfffd5d00;
                goto LAB_0c379410;
              }
              goto LAB_0c37949c;
            }
            if (param_3 != 3) goto LAB_0c37949c;
            if (iVar4 < (int)(uint)(uVar6 < 0x263b80)) {
              uVar12 = 0x263b80;
            }
            uVar6 = 0xffd9c480;
LAB_0c379410:
            iVar10 = (int)((ulonglong)uVar12 >> 0x20) - (uint)!CARRY4((uint)uVar12,uVar6);
            bVar11 = (uint)lVar13 < (uint)uVar12 + uVar6;
            iVar4 = (iVar5 - iVar10) - (uint)bVar11;
            if (iVar4 < 0 == (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)bVar11)))
            goto LAB_0c37949c;
            iVar8 = iVar8 + 1;
            iVar9 = iVar9 + 1;
            iVar5 = *(int *)(param_4 + 0x10);
          } while (iVar9 < iVar5);
        }
LAB_0c3794b6:
        iVar5 = iVar5 - iVar8;
      }
      goto LAB_0c3794b8;
    }
    FUN_0c130d20(3,0x2cb73290,0x2cb7325c,iVar7);
    FUN_0c0f9e48(iVar2);
  }
  return 0xffffffff;
LAB_0c379594:
  iVar5 = *(int *)(param_4 + 0x10) - iVar8;
LAB_0c3794b8:
  *(int *)(param_4 + 0x10) = iVar5;
  FUN_0c110524(iVar2,iVar4,0,0,0);
  FUN_0c112640(iVar2,param_4,0x18);
  FUN_0c0f9e48(iVar2);
  aod_alarm_cb(iVar3);
  return 0;
}


