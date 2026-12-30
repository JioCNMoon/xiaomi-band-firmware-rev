// init_first_slide_snapshots @ 0xc7879f8  (thumb)

void init_first_slide_snapshots(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = getComputedAttr(iVar2);
  if (iVar1 != 0) {
    FUN_0c9f4a4c((int)param_1 + param_1[1] + 8,iVar2,&UNK_0c8484dd);
    iVar1 = FUN_0c789464();
    *(int *)(iVar1 + 0x1854) = *(int *)(iVar1 + 0x1854) - iVar2;
    aod_alarm_cb(param_1);
    return;
  }
  childNodes(iVar2);
  fusion_center_page_control_next(iRam2013c4e8);
  iVar1 = FUN_0c789464();
  if ((*(int *)(iVar1 + 0x184c) != 0) &&
     (iVar1 = FUN_0c21cfc8(iRam2013c4e8 + 0x1c,iRam2013c4e8,0x7e11d600,3), iVar1 == -0x6e)) {
    FUN_0c130d20(4,0x2cc85f10,0x2cda16a0,0x15c,iVar2);
  }
  FUN_0c9f4a4c((int)param_1 + param_1[1] + 8,iVar2,&UNK_0c8484dd);
  iVar1 = FUN_0c789464();
  *(int *)(iVar1 + 0x1854) = *(int *)(iVar1 + 0x1854) - iVar2;
  aod_alarm_cb(param_1);
  FUN_0c21cdc4(iRam2013c4e8);
  return;
}


