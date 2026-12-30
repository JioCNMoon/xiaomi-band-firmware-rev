// Encoding @ 0xc113f14  (thumb)

undefined4 Encoding(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c12413c(*(undefined4 *)(param_2 + 8));
  if (iVar1 < 0) {
    uVar2 = trans_service_info_frame();
    return uVar2;
  }
  aod_alarm_cb(param_2);
  return 0;
}


