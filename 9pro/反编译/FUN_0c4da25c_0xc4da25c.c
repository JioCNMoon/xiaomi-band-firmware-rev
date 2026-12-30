// FUN_0c4da25c @ 0xc4da25c  (thumb)

void FUN_0c4da25c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uRam200ee940 = param_3;
  uRam200ee944 = param_2;
  FUN_0c4da714(&UNK_0c55a211);
  uVar1 = refresh_pay_nfc_page_for_language();
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x328) = uVar1;
  *(int *)(param_1 + 0x32c) = param_1;
  do {
    uVar2 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    FUN_0c4d9b2c(param_1 + 0x38U,uVar2);
  } while (uVar3 != 0xd);
  if ((param_1 + 0x38U & 7) == 0) {
    *(undefined **)(param_1 + 0x2a8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2ac) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2b0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2b4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2b8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 700) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2c0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2c4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2c8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2cc) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2d0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2d4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2d8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2dc) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2e0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2e4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2e8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2ec) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2f0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2f4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2f8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2fc) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x300) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x304) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x308) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x30c) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x310) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x314) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x318) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x31c) = &UNK_0c55a73d;
  }
  else {
    *(undefined **)(param_1 + 0x2ac) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2b0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2b4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2b8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2c4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2c8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2cc) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2d0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2d4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2d8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2e0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2e4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2e8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2ec) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2f0) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2f4) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2f8) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x2fc) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x30c) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x310) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 700) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x304) = &UNK_0c55a73d;
    *(undefined **)(param_1 + 0x314) = &UNK_0c55a73d;
  }
  *(undefined **)(param_1 + 0x2a8) = &UNK_0c55a731;
  *(undefined **)(param_1 + 0x2c0) = &UNK_0c55ab09;
  *(undefined **)(param_1 + 0x308) = &UNK_0c55aaa9;
  *(undefined **)(param_1 + 0x300) = &UNK_0c55b955;
  *(undefined **)(param_1 + 0x318) = &UNK_0c55bfad;
  *(undefined **)(param_1 + 0x31c) = &UNK_0c55b001;
  *(undefined **)(param_1 + 0x2dc) = &UNK_0c55b261;
  return;
}


