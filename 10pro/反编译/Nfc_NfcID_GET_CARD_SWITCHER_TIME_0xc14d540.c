// Nfc_NfcID_GET_CARD_SWITCHER_TIME @ 0xc14d540  (FUN_0c3a2658)

undefined4 * Nfc_NfcID_GET_CARD_SWITCHER_TIME(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[0x10];
  *param_1 = 0x2ccca41c;
  if (iVar2 != 0) {
    func_0x0c14c764();
    func_0x0c12aea0(iVar2);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x10] = 0;
    if ((*(char *)(param_1 + 0x20) != '\0') && (param_1[8] != 0)) {
      func_0x0c688868();
    }
    if ((*(char *)((int)param_1 + 0x81) != '\0') && (param_1[0xe] != 0)) {
      func_0x0c688868();
    }
    param_1[8] = param_1 + 0xb;
    param_1[0xd] = 8;
    *(undefined1 *)(param_1 + 0x20) = 0;
    if (*(char *)((int)param_1 + 0x82) != '\0') {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *(undefined1 *)((int)param_1 + 0x81) = 0;
      goto LAB_0c14d5c4;
    }
    param_1[0xf] = 8;
    uVar1 = func_0x0c6896b4();
    param_1[0xe] = uVar1;
    *(undefined1 *)((int)param_1 + 0x81) = 1;
  }
  if ((*(char *)(param_1 + 0x20) != '\0') && (param_1[8] != 0)) {
    func_0x0c688868();
  }
  if ((*(char *)((int)param_1 + 0x81) != '\0') && (param_1[0xe] != 0)) {
    func_0x0c688868();
  }
LAB_0c14d5c4:
  *param_1 = 0x2ccca37c;
  func_0x0c150fa0(param_1 + 1);
  func_0x0c688864(param_1,0x84);
  return param_1;
}


