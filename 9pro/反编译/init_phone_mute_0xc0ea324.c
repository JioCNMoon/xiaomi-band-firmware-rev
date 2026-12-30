// init_phone_mute @ 0xc0ea324  (thumb)

void init_phone_mute(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c3451e0();
  FUN_0c06b0e8(6,0x2c64228c,0x2c7439c5,0x2c646277,uVar1);
  iVar2 = goto_qrcode_handler(param_1);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x3b) == '\0')) {
    FUN_0c0ef92a(param_1,4);
    FUN_0c0f01dc(param_1);
  }
  else {
    barcode_auto_refresh_timer_cb(param_1,0);
  }
  return;
}


