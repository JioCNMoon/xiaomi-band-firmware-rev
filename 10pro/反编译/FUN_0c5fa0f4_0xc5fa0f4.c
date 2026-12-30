// FUN_0c5fa0f4 @ 0xc5fa0f4  (thumb)

int FUN_0c5fa0f4(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iStack_48;
  undefined1 auStack_40 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc01744,0x2cd45264);
    return 0;
  }
  iVar1 = FUN_0c110a98(0x2cc01754,0x401);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc01784,0x2cc01744,0x2cd45264,0x2cc01754);
    return 0;
  }
  iVar2 = FUN_0c5f9d30(iVar1,auStack_40,0x328);
  if (iVar2 < 0x328) {
    FUN_0c130d20(4,0x2cc0179c,0x2cc01744,0x2cd45264);
    FUN_0c0f9e48(iVar1);
    return 0;
  }
  FUN_0c130d20(6,0x2cc017b4,0x2cc01744,0x2cd45264,iVar2 / 0x328);
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0x328);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cc017d4,0x2cc01744,0x2cd45264,0x328);
    FUN_0c0f9e48(iVar1);
    return 0;
  }
  FUN_0c130d20(6,0x2cc017f0,0x2cc01744,0x2cd45264,param_2,param_3);
  if (param_2 == param_3) {
    do {
      iVar2 = FUN_0c11129c(iVar1,puVar3,0x328);
      if (iVar2 != 0x328) goto LAB_0c5fa228;
      uVar4 = womenhealth_event_track_scroll_show_create_forcast
                        (*puVar3,0,(int)*(char *)(puVar3 + 1));
      uVar5 = puVar3[5];
      FUN_0c130d20(6,0x2cc01810,0x2cc01744,0x2cd45264,uVar4,uVar5);
    } while ((uVar4 < param_2) || (param_3 < uVar4));
    if (puVar3[5] != 0) {
      *param_1 = (int)puVar3;
      FUN_0c130d20(6,0x2cc01594,0x2cc01744,0x2cd45264,1,uVar5);
      iStack_48 = 1;
      goto LAB_0c5fa1fa;
    }
  }
  else {
    iStack_48 = 0;
    while (iVar2 = FUN_0c11129c(iVar1,puVar3,0x328), iVar2 == 0x328) {
      uVar4 = womenhealth_event_track_scroll_show_create_forcast
                        (*puVar3,0,(int)*(char *)(puVar3 + 1));
      uVar5 = puVar3[5];
      FUN_0c130d20(6,0x2cc01810,0x2cc01744,0x2cd45264,uVar4,uVar5);
      if (((param_2 <= uVar4) && (uVar4 <= param_3)) && (puVar3[5] != 0)) {
        iStack_48 = iStack_48 + 1;
        *param_1 = (int)puVar3;
        FUN_0c130d20(6,0x2cc01594,0x2cc01744,0x2cd45264,iStack_48,uVar5);
      }
    }
    if (iStack_48 != 0) goto LAB_0c5fa1fa;
  }
LAB_0c5fa228:
  aod_alarm_cb(puVar3);
  iStack_48 = 0;
LAB_0c5fa1fa:
  FUN_0c0f9e48(iVar1);
  return iStack_48;
}


