// FUN_0c4c69e8 @ 0xc4c69e8  (thumb)

void FUN_0c4c69e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x400) != '\0') {
    *(uint *)(param_1 + 0x340) = *(ushort *)(param_1 + 0x10) & 0x100;
    return;
  }
  func_0x0c4349c0(param_1 + 0x330,0,0xd4,param_4,param_4);
  func_0x0c4349f0(param_1 + 0x338,param_1 + 8,6);
  FUN_0c4c733c(param_1 + 0x330,0xffffffff);
  uVar1 = uRam200ee40c;
  *(uint *)(param_1 + 0x340) = *(ushort *)(param_1 + 0x10) & 0x100;
  *(undefined4 *)(param_1 + 0x3a0) = uVar1;
  uVar1 = refresh_pay_nfc_page_for_language();
  *(int *)(param_1 + 0x3fc) = param_1;
  *(undefined4 *)(param_1 + 0x344) = uVar1;
  *(undefined1 *)(param_1 + 0x400) = 1;
  return;
}


