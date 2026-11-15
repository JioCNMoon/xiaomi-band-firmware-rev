// nfc_card_detect_resp_callback @ 0xc1b4edc  (thumb)

void nfc_card_detect_resp_callback(undefined1 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  iVar1 = iRam200be764;
  if (param_1 != (undefined1 *)0x0) {
    func_0x0c06b0e8(6,0x2c67b85d,0x2c678615,*param_1);
    func_0x0c4349c0(&uStack_30,0,0x18);
    uStack_30._0_2_ = CONCAT11(0xff,*param_1);
    uStack_24 = 0xffffffff;
    uStack_20 = func_0x0c18b490();
    func_0x0c40e850(*(undefined4 *)(iVar1 + 0x10),1,uStack_30,uStack_2c,uStack_28,uStack_24,
                    uStack_20);
  }
  return;
}


