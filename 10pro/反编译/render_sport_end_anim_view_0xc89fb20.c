// render_sport_end_anim_view @ 0xc89fb20  (thumb)

void render_sport_end_anim_view(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = param_1[3];
  uVar4 = iVar1 + 1;
  if (uVar4 <= (uint)param_1[4]) {
LAB_0c89fb30:
    param_1[3] = uVar4;
    return;
  }
  uVar4 = param_1[2];
  if (uVar4 == 0) goto LAB_0c89fb70;
  iVar2 = param_1[4] - uVar4;
  uVar3 = iVar2 + (iVar2 + 1U >> 1);
  do {
    iVar1 = iVar1 - uVar4;
    uVar5 = iVar1 + 1U;
    if (iVar1 + 1U < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      aod_alarm_cb(uVar4);
      param_1[2] = 0;
      param_1[3] = iVar1;
      param_1[4] = 0;
    }
    else {
      iVar2 = power_event_report_callback(uVar4,uVar5);
      uVar4 = iVar2 + iVar1 + 1;
      param_1[2] = iVar2;
      param_1[3] = iVar2 + iVar1;
      param_1[4] = uVar5 + iVar2;
      if (uVar4 <= uVar5 + iVar2) goto LAB_0c89fb30;
    }
    iVar1 = FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c89fb70:
    if (*param_1 == 0) {
      iVar2 = FUN_0c689664(1);
      uVar4 = param_1[2];
      iVar1 = param_1[3];
      *param_1 = iVar2;
      param_1[1] = iVar2;
    }
    uVar3 = param_1[5];
  } while( true );
}


