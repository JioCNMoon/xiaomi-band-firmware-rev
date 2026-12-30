// FUN_0c4d0d84 @ 0xc4d0d84  (thumb)

void FUN_0c4d0d84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 7) {
    CURLOPT_TIMEOUT_MS(0x1b,0);
    return;
  }
  if (iVar1 != 0x24) {
    return;
  }
  aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


