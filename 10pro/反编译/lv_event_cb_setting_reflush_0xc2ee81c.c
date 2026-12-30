// lv_event_cb_setting_reflush @ 0xc2ee81c  (thumb)

void lv_event_cb_setting_reflush(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar1 = FUN_0c21c114(param_1,&iStack_14);
  if (iVar1 != 0) {
    FUN_0c2f285c(param_1);
    return;
  }
  iStack_14 = FUN_0c128be0(iStack_14,0,0);
  if (iStack_14 < 0) {
    return;
  }
  if ((param_2 & 0xc) != 0) {
    FUN_0c2f285c(param_1);
    FUN_0c0f9e48(iStack_14);
    return;
  }
  FUN_0c2eb048(iStack_14,8);
  FUN_0c2eb048(iStack_14,0xc);
  iVar1 = screen_init(0xd4);
  if (iVar1 == 0) {
    if (iStack_14 < 0) {
      return;
    }
    FUN_0c0f9e48();
    return;
  }
  iVar2 = screen_init(0x2c4);
  *(int *)(iVar1 + 0x44) = iVar2;
  if (iVar2 == 0) {
    if (iStack_14 < 0) goto LAB_0c2ee8a4;
LAB_0c2ee8d4:
    FUN_0c0f9e48();
  }
  else {
    *(int *)(iVar1 + 0x4c) = iVar1 + 0x4c;
    *(int *)(iVar1 + 0x50) = iVar1 + 0x4c;
    *(int *)(iVar1 + 0x30) = iStack_14;
    iVar2 = FUN_0c2f276c(iStack_14,5,&UNK_0c3aeb09,iVar1);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      FUN_0c2e9268(uRam20103adc,iVar1);
      return;
    }
    if (-1 < iStack_14) goto LAB_0c2ee8d4;
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    aod_alarm_cb();
  }
LAB_0c2ee8a4:
  aod_alarm_cb(iVar1);
  return;
}


