// change_code_click_qrcode @ 0xc0f0064  (thumb)

void change_code_click_qrcode(void)

{
  if (iRam200bb540 != 0) {
    func_0x0c0961e8(iRam200bb540,&UNK_0c16f767);
    iRam200bb540 = 0;
  }
  if (iRam200bb6a8 != 0) {
    func_0x0c0961e8(iRam200bb6a8,&UNK_0c16f767);
    iRam200bb6a8 = 0;
  }
  if (iRam200bb538 != 0) {
    if (iRam200bb53c == 0) {
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649bbb,0x2c64736d);
    }
    else {
      (**(code **)(iRam200bb53c + 8))();
    }
    iRam200bb538 = 0;
  }
  return;
}


