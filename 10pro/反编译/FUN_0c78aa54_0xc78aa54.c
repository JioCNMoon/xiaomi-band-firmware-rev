// FUN_0c78aa54 @ 0xc78aa54  (thumb)

void FUN_0c78aa54(void)

{
  if (iRam2013c4f4 != 0) {
    _wearinput_lyra_service_online(iRam2013c4f4 + 200);
    aod_alarm_cb(iRam2013c4f4);
    iRam2013c4f4 = 0;
  }
  return;
}


