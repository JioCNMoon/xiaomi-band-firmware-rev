// nfc_nfcid_get_card_switcher_time_callback @ 0xc3ebc1c  (thumb)

undefined4 nfc_nfcid_get_card_switcher_time_callback(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = FUN_0c3e4e28(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,2);
  if (iVar2 == 5) {
    func_0x0c106ea8(param_1);
    while (iVar2 = func_0x0c10a3b0(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = func_0x0c0fff02(param_1,0xfffffffe);
      if (iVar2 != 0) {
        iVar2 = FUN_0c3e493c(param_1);
        if (iVar2 == 0) {
          puVar3 = &UNK_0c4666c5;
        }
        else {
          puVar3 = &UNK_0c4666d9;
        }
        func_0x0c3eb8d8(param_1,puVar3,uVar1);
      }
      func_0x0c0ffd16(param_1,0xfffffffe);
    }
  }
  else {
    func_0x0c105334(param_1,2,0x2c759ae2);
  }
  return 0;
}


