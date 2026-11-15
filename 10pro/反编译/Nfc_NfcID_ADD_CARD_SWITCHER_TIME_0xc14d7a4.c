// Nfc_NfcID_ADD_CARD_SWITCHER_TIME @ 0xc14d7a4  (FUN_0c3a2658)

undefined4 * Nfc_NfcID_ADD_CARD_SWITCHER_TIME(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[0x12];
  *param_1 = 0x2ccca498;
  param_1[0x23] = 0x2ccca4ac;
  param_1[2] = 0x2ccca41c;
  if (iVar2 != 0) {
    func_0x0c14c764(param_1 + 2);
    func_0x0c12aea0(iVar2);
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0x12] = 0;
    if ((*(char *)(param_1 + 0x22) != '\0') && (param_1[10] != 0)) {
      func_0x0c688868();
    }
    if ((*(char *)((int)param_1 + 0x89) != '\0') && (param_1[0x10] != 0)) {
      func_0x0c688868();
    }
    param_1[10] = param_1 + 0xd;
    param_1[0xf] = 8;
    *(undefined1 *)(param_1 + 0x22) = 0;
    if (*(char *)((int)param_1 + 0x8a) != '\0') {
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *(undefined1 *)((int)param_1 + 0x89) = 0;
      goto LAB_0c14d836;
    }
    param_1[0x11] = 8;
    uVar1 = func_0x0c6896b4();
    param_1[0x10] = uVar1;
    *(undefined1 *)((int)param_1 + 0x89) = 1;
  }
  if ((*(char *)(param_1 + 0x22) != '\0') && (param_1[10] != 0)) {
    func_0x0c688868();
  }
  if ((*(char *)((int)param_1 + 0x89) != '\0') && (param_1[0x10] != 0)) {
    func_0x0c688868();
  }
LAB_0c14d836:
  param_1[2] = 0x2ccca37c;
  func_0x0c150fa0(param_1 + 3);
  *param_1 = 0x2ccca460;
  param_1[0x23] = 0x2ccca36c;
  func_0x0c14bcdc(param_1 + 0x23);
  func_0x0c688864(param_1,0xdc);
  return param_1;
}


