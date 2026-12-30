// FUN_0c28a264 @ 0xc28a264  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28a264(void)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  char cStack_18;
  
  uStack_24 = 0x200a9e58;
  (*pcRam200a1df0)(0x200a9e1c,&uStack_24,1);
  uStack_28 = 0x2c6c0668;
  (*pcRam200a1e04)(0x200a9e1c,&uStack_28,1);
  nuttx_hal_rtc_get_alarm(1,&UNK_0c303ab9);
  nuttx_hal_rtc_get_alarm(9,&UNK_0c306b0d);
  bg_grad_stop(0x24,&UNK_0c303e15,0);
  iVar2 = FUN_0c09bc3c(uRam200c8d8c,0x200ce7b4,&UNK_0c307be5);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c6c320a,0x2c6be865,0x2c6c3cce);
  }
  uRam200ce640 = 0;
  uRam200ce69e = 0;
  uRam200ce69d = 0;
  uRam200ce69c = 0;
  capture_notify(uRam200c8d8c,0x200ce0e0);
  capture_notify(uRam200c8d8c,0x200ce070);
  bg_grad_stop(0xe,&UNK_0c303011,0,0);
  FUN_0c3c8980(&UNK_0c303049);
  iVar2 = FUN_0c41d874(0x2c6ac83b,0);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,0x2c6c3247,0x2c6c3228,0x2c6c3cce);
    FUN_0c417d44(0x2c6ac83b,0);
  }
  bg_grad_stop(8,&UNK_0c303079,0);
  FUN_0c06b0e8(6,0x2c6c325a,0x2c6c1a08,0x2c6c3565);
  func_0x0c4349c0(0x200ce178,0,0x4a8);
  uRam200ce614 = 0xffffffff;
  iRam200ce618 = FUN_0c3cce60(0x50000006,0x2c6a5183);
  if (iRam200ce618 == 0) {
    FUN_0c06b0e8(3,0x2c6c32a2,0x2c6c328e,0x2c6c3490);
  }
  bg_grad_stop(6,_FUN_0c28a4f4,0);
  bg_grad_stop(4,&UNK_0c2fe54d,0);
  nuttx_hal_rtc_get_alarm(0x11,0xc2fa281);
  cVar1 = cRam200c9ab5;
  FUN_0c417d44(0x2c6c32e1,(int)cRam200c9ab5);
  if (iRam200a9d88 < 0) {
    iRam200a9d88 = screen_status(0x2c6418b0,0,0,1);
    if (iRam200a9d88 < 0) {
      FUN_0c06b0e8(3,0x2c6c32f2,0x2c6becdc,0x2c6c33e2);
      goto LAB_0c28a3ae;
    }
  }
  uStack_20 = FUN_0c27f384();
  cStack_18 = cVar1;
  iVar2 = app_data_update(0x2c6418b0,iRam200a9d88,&uStack_20);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,0x2c6c3310,0x2c6becdc,0x2c6c33e2);
  }
  FUN_0c06b0e8(6,0x2c6c3322,0x2c6becdc,0x2c6c33e2,cVar1);
LAB_0c28a3ae:
  bg_grad_stop(0x11,&UNK_0c3016b1,0);
  is_hour(2,0x12,&UNK_0c3036c5,0);
  uRam200ce79c = FUN_0c096920();
  if (iRam200ce790 == 0) {
    iRam200ce790 = FUN_0c3dbca6(0x2c6418a8,&UNK_0c2fd1f9);
  }
  if (iRam200ce788 == 0) {
    iRam200ce788 = FUN_0c3dbca6(0x2c63c570,&UNK_0c2fd251);
  }
  FUN_0c09bc3c(uRam200ce79c,0x200cdc80,&UNK_0c2fd4b9);
  iVar2 = FUN_0c066a00(0x200ce714,0,&UNK_0c301535);
  if (iVar2 == 0) {
    CURL_SSLVERSION_TLSv1(uRam200ce714,0x2c6c3369);
    FUN_0c0401ac(uRam200ce714);
  }
  else {
    FUN_0c06b0e8(3,0x2c6c334a,0x2c624167,0x2c6c34c5);
  }
  FUN_0c06b0e8(6,0x2c6c3375,0x2c6bf68f,0x2c6c3668);
  return;
}


