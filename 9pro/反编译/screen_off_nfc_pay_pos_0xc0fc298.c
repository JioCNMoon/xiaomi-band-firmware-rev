// screen_off_nfc_pay_pos @ 0xc0fc298  (thumb)

void screen_off_nfc_pay_pos(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  undefined4 uVar5;
  
  func_0x0c100dfc(*(undefined4 *)(unaff_r4 + 0x34),0x2c64ac4a);
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  on_create();
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar5 = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  uVar2 = FUN_0c0f74d2(iVar4,unaff_r7 + 8,1);
  FUN_0c0f74d2(uVar2,unaff_r7 + 0x20,0);
  draw_bind_success();
  func_0x0c0fc614();
  get_next_next_solar_festival();
  uVar2 = func_0x0c0fd5c8();
  wxpay_send2bt(iVar4);
  if (*(char *)(unaff_r7 + 0x2d) != '\0') {
    uVar3 = func_0x0c0ff6b0(iVar4);
    func_0x0c0ff650(iVar4,uVar2);
    uVar2 = FUN_0c0f745e(iVar4,*(undefined1 *)(unaff_r7 + 0x2c));
    func_0x0c0ff6c0(iVar4,0x36,uVar2);
    uVar2 = func_0x0c0ff6b0(iVar4);
    func_0x0c0ff650(iVar4,uVar3);
  }
  func_0x0c0ff63e(iVar4,uVar2,uVar5);
  wxpay_send2bt(iVar4);
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0f81c6(iVar4);
  *(undefined1 *)(iVar4 + 0x34) = uVar1;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


