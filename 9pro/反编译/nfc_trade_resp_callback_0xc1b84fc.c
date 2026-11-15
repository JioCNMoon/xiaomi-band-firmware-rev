// nfc_trade_resp_callback @ 0xc1b84fc  (thumb)

undefined4 nfc_trade_resp_callback(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  cVar1 = *(char *)(param_1 + 0xa0);
  if (cVar1 == '\x03') {
    if (*(int *)(param_1 + 0x144) == 0) {
      *(undefined1 *)(param_1 + 0xa1) = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x140) + 8);
      FUN_0c1b1bae(param_1 + 0x13c);
      FUN_0c1b4c98(*(undefined4 *)(param_1 + 4),uVar2);
    }
    uVar3 = draw_today_report_point();
    *(undefined8 *)(param_1 + 0x168) = uVar3;
  }
  else if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x144) == 0) {
      FUN_0c1b135c();
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x140) + 8);
      FUN_0c1b1bae(param_1 + 0x13c);
      FUN_0c1b4c98(*(undefined4 *)(param_1 + 4),uVar2);
    }
  }
  else if (cVar1 == '\x05') {
    func_0x0c4349c0(param_1 + 0x20,0,0x80);
    *(undefined1 *)(param_1 + 0xa1) = 0;
    uVar2 = tlv_calculate(param_1);
    return uVar2;
  }
  return 0;
}


