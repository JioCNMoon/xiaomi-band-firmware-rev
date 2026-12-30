// FUN_0c0f41d0 @ 0xc0f41d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f41d0(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 3) {
    FUN_0c06b0e8(6,0x2c64836f,0x2c7439c5,0x2c649b3b,in_r3);
    *(undefined4 *)(unaff_r7 + 0x130) = 0;
    *(undefined2 *)(unaff_r7 + 0x134) = 0;
    iVar1 = FUN_0c06674e(0x200bb208,unaff_r7 + 0x130,6);
    if (iVar1 != 0) {
      uRam200baf78 = 1;
      if (*_alipay_index_18_key == 0) {
        FUN_0c06b0e8();
      }
      else if (*_FUN_0c0f446c != 0) {
        (**(code **)(*_alipay_index_18_key + 0x10))(*_FUN_0c0f446c,0x200bb208,uRam200bb20e);
      }
    }
  }
  else if (unaff_r5 == 4) {
    FUN_0c06b0e8(6,0x2c648392,0x2c7439c5,0x2c649b3b,in_r3);
    iVar1 = FUN_0c0f2a34(6,*(undefined2 **)(unaff_r4 + 8) + 1,**(undefined2 **)(unaff_r4 + 8),
                         &UNK_0c16b139,0);
    if (iVar1 != 0) {
      nfc_data_init(0x12,0);
    }
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


