// bt_mgr_enable_ble @ 0xc208adc  (thumb)

void bt_mgr_enable_ble(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int iVar2;
  int unaff_r11;
  undefined4 uStack00000000;
  
  iVar2 = *(int *)(unaff_r4 + 0x3c);
  uStack00000000 = param_3;
  func_0x0c1bc8b8();
  func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x34),1);
  if (unaff_r11 == 0) {
    if (unaff_r9 == 0) {
      if (unaff_r6 == 0) {
        if ((unaff_r5 == 0) || (iVar2 != 0)) goto LAB_0c208abc;
        goto LAB_0c208b7a;
      }
      if (iVar2 != 0) goto LAB_0c208abc;
LAB_0c208b64:
      uVar1 = *(undefined4 *)((unaff_r6 + -1) * 4 + 0x2c694ff8);
    }
    else {
      if (iVar2 != 0) goto LAB_0c208abc;
LAB_0c208b32:
      if (*(int *)(unaff_r7 + 0x6c) != 0) {
        vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x34),0x2c6efffd);
        func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),1);
        goto LAB_0c208abc;
      }
      uVar1 = *(undefined4 *)((unaff_r9 + -1) * 4 + 0x2c694fd0);
    }
  }
  else if (iVar2 == 0) {
    if (unaff_r9 != 0) goto LAB_0c208b32;
    if (unaff_r6 != 0) goto LAB_0c208b64;
    if (unaff_r5 == 0) goto LAB_0c208abc;
LAB_0c208b7a:
    uVar1 = *(undefined4 *)((unaff_r5 + -1) * 4 + 0x2c695040);
  }
  else {
    uVar1 = *(undefined4 *)((unaff_r11 + -1) * 4 + 0x2c696de0);
  }
  func_0x0c0645e0(uVar1);
  func_0x0c068350();
LAB_0c208abc:
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x34));
  return;
}


