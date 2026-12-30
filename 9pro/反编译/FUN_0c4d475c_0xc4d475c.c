// FUN_0c4d475c @ 0xc4d475c  (thumb)

void FUN_0c4d475c(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x65c) != '\0') {
    return;
  }
  *(int *)(param_1 + 0x658) = param_1;
  uVar1 = refresh_pay_nfc_page_for_language();
  *(undefined4 *)(param_1 + 0x650) = uVar1;
  uVar1 = refresh_pay_nfc_page_for_language();
  *(undefined4 *)(param_1 + 0x654) = uVar1;
  FUN_0c4d50d8(param_1 + 0x560,0);
  FUN_0c4d50d8(param_1 + 0x560,1);
  *(undefined1 *)(param_1 + 0x65c) = 1;
  return;
}


