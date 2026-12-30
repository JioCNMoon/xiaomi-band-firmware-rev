// FUN_0c4d9668 @ 0xc4d9668  (thumb)

void FUN_0c4d9668(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xf) == 0) {
    if (*(char *)(param_1 + 0x7c0) == '\0') {
      func_0x0c4349c0(param_1 + 0x6cc,0,0xf8,0,param_4);
      uVar1 = refresh_pay_nfc_page_for_language();
      *(int *)(param_1 + 0x7bc) = param_1;
      *(undefined1 *)(param_1 + 0x6cc) = 0;
      *(undefined4 *)(param_1 + 0x7b8) = uVar1;
      *(undefined1 *)(param_1 + 0x7c0) = 1;
      return;
    }
  }
  return;
}


