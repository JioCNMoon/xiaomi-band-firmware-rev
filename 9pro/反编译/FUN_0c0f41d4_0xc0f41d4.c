//  @ 0xc0f41d4  (thumb)

void FUN_0c0f41d4(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == 3) {
    func_0x0c06b0e8(6,0x2c64836f,0x2c7439c5,0x2c649b3b,in_r3);
    *(undefined4 *)(unaff_r7 + 0x130) = 0;
    *(undefined2 *)(unaff_r7 + 0x134) = 0;
    iVar1 = func_0x0c06674e(0x200bb208,unaff_r7 + 0x130,6);
    if (iVar1 != 0) {
      uRam200baf78 = 1;
      if (iRam200bb5c8 == 0) {
        func_0x0c06b0e8();
      }
      else if (iRam200bb5c0 != 0) {
        (**(code **)(iRam200bb5c8 + 0x10))(iRam200bb5c0,0x200bb208,uRam200bb20e);
      }
    }
  }
  else if (unaff_r5 == 4) {
    func_0x0c06b0e8(6,0x2c648392,0x2c7439c5,0x2c649b3b,in_r3);
    iVar1 = FUN_0c0f2a34(6,*(undefined2 **)(unaff_r4 + 8) + 1,**(undefined2 **)(unaff_r4 + 8),
                         &UNK_0c16b139,0);
    if (iVar1 != 0) {
      nfc_data_init(0x12,0);
    }
  }
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


