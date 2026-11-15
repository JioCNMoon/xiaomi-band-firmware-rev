//  @ 0xc0f32c0  (thumb)

void FUN_0c0f32c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0xb8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xbc) = unaff_r5;
  *(undefined1 *)(unaff_r7 + 0xa9) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x58) = 2;
  *(undefined1 *)(unaff_r7 + 0xa4) = unaff_r8;
  *(char *)(unaff_r7 + 0xa8) = (char)unaff_r9;
  *(undefined1 *)(unaff_r7 + 0xc0) = unaff_r8;
  func_0x0c4349c0(unaff_r7 + 0x134);
  *(undefined1 *)(unaff_r7 + 0x131) = 0xfb;
  *(undefined1 *)(unaff_r7 + 0x132) = 0x34;
  *(undefined1 *)(unaff_r7 + 0x133) = 0x9b;
  *(undefined1 *)(unaff_r7 + 0x134) = 0x5f;
  *(undefined4 *)(unaff_r7 + 0x174) = 0x9b34fb02;
  *(undefined2 *)(unaff_r7 + 0x178) = 0x805f;
  *(undefined1 *)(unaff_r7 + 0x13d) = 0x51;
  *(undefined **)(unaff_r7 + 0x168) = &UNK_0c16901f;
  *(undefined **)(unaff_r7 + 0x1ac) = &UNK_0c16901f;
  *(undefined **)(unaff_r7 + 200) = &UNK_0c16d9a9;
  *(undefined1 **)(unaff_r7 + 0x5c) = (undefined1 *)(unaff_r7 + 0x130);
  *(undefined **)(unaff_r7 + 0xcc) = &UNK_0c16a44d;
  *(int *)(unaff_r7 + 0xc4) = unaff_r7 + 0x48;
  *(undefined **)(unaff_r7 + 0xd0) = &UNK_0c16a379;
  *(undefined1 *)(unaff_r7 + 0x130) = unaff_r8;
  *(undefined **)(unaff_r7 + 0xd4) = &UNK_0c16a2fd;
  *(undefined1 *)(unaff_r7 + 0x135) = unaff_r10;
  *(undefined **)(unaff_r7 + 0xd8) = &UNK_0c16a325;
  *(undefined1 *)(unaff_r7 + 0x138) = unaff_r10;
  *(undefined **)(unaff_r7 + 0xe0) = &UNK_0c16bb4d;
  *(undefined1 *)(unaff_r7 + 0x13a) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x164) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0x17c) = unaff_r10;
  *(undefined1 *)(unaff_r7 + 0x17e) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x181) = 0x52;
  *(undefined1 *)(unaff_r7 + 0x1a8) = unaff_r8;
  if (unaff_r9 - 0x10U < 3) {
    iVar1 = check_tool_subcribe_protobuf(unaff_r7 + 0x68);
    iVar3 = iRam200a1808;
    if (iVar1 == 0) goto LAB_0c0f3384;
    for (; iVar3 != 0x200a1804; iVar3 = *(int *)(iVar3 + 4)) {
      iVar2 = func_0x0c3451cc(iVar3 + 8,0x200bb315);
      if (iVar2 != 0) {
        func_0x0c3413a6(iVar1 + 6,iVar3 + 0x10);
        break;
      }
    }
    FUN_0c0ef784(0x200bb315,iVar1 + 0x38);
    func_0x0c44ebe4(0x200bb315,iVar1 + 0x18,0x1f,iVar1 + 0x3d);
    iVar3 = FUN_0c0f05fc(iVar1,0x200bb315);
    if (iVar3 == 0) {
      barcode_pay_create_refresh(0x200bb315,1);
      barcode_auto_refresh_timer_cb();
      FUN_0c0ef964(0x200bb315,1);
      set_current_alipay_settings_page_state(0x200bb315,5,0,0);
      goto LAB_0c0f2b7a;
    }
    func_0x0c06b0e8(3,0x2c6409ff,0x2c7439c5,0x2c649dc6);
    FUN_0c0e8f5c(iVar1);
  }
  else {
    func_0x0c06b0e8(3,0x2c642b80,0x2c7439c5,0x2c649d94);
LAB_0c0f3384:
    func_0x0c06b0e8(3,0x2c647f30,0x2c7439c5,0x2c649dc6);
  }
  FUN_0c0ef964(0x200bb315,0);
  set_current_alipay_settings_page_state(0x200bb315,4,4,0);
LAB_0c0f2b7a:
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


