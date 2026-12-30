// FUN_0c1141c4 @ 0xc1141c4  (thumb)

undefined4 FUN_0c1141c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_0c122d5c(*(undefined4 *)(iVar3 + 0x104));
  if (iVar1 < 0) {
    uVar2 = trans_service_info_frame();
    return uVar2;
  }
  aod_alarm_cb(iVar3);
  return 0;
}


