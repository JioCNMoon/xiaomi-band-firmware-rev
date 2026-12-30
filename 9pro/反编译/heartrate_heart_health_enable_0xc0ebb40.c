// heartrate_heart_health_enable @ 0xc0ebb40  (thumb)

void heartrate_heart_health_enable
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 auStack_20 [3];
  
  *(short *)(unaff_r5 + param_2) = (short)unaff_r5;
  uVar1 = param_1;
  if (unaff_r5 == 0) {
    register0x00000054 = (BADSPACEBASE *)auStack_20;
    auStack_20[0] = FUN_0c3451e0();
    FUN_0c06b0e8(6,0x2c642c33,0x2c7439c5,0x2c646321);
    unaff_r5 = goto_qrcode_handler(param_1);
    unaff_r4 = FUN_0c0ef8f4(param_1);
    if (unaff_r4 != 0) {
      unaff_r4 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x2c) + 0x3e);
    }
    if (unaff_r5 == 0) {
      return;
    }
    param_4 = 0x2c646321;
    param_3 = 0x2c7439c5;
    uVar1 = 6;
    param_2 = 0x2c642c51;
    unaff_r6 = param_1;
  }
  *(uint *)register0x00000054 = unaff_r4;
  FUN_0c06b0e8(uVar1,param_2,param_3,param_4);
  barcode_pay_create_refresh();
  FUN_0c0ef964(unaff_r6,0);
  set_current_alipay_settings_page_state(unaff_r6,4,unaff_r4,0);
  if (*(char *)(unaff_r5 + 0x3a) == '\0') {
    FUN_0c0eb950(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r5 + 0x14),
                 *(undefined1 *)(unaff_r5 + 0x40));
  }
  else {
    if (unaff_r4 == 9) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
    FUN_0c455378(*(undefined1 *)(unaff_r5 + 0x40),uVar1,unaff_r4);
  }
  FUN_0c0e8f5c(unaff_r5);
  return;
}


