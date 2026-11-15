//  @ 0xc0f307c  (thumb)

void FUN_0c0f307c(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  func_0x0c09993c(*unaff_r10);
  func_0x0c099a74();
  *(undefined2 *)(unaff_r7 + 0x68) = 0xfe95;
  func_0x0c4349f0(0x200bb518,unaff_r7 + 0x68,2);
  uRam200bb537 = 2;
  if (iRam200bb53c == 0) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e56);
  }
  else {
    iVar1 = (**(code **)(iRam200bb53c + 4))();
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c647eda,0x2c7439c5,0x2c649b69);
      FUN_0c0efdd8();
      goto LAB_0c0f2b7a;
    }
  }
  func_0x0c06b0e8(3,0x2c647ebb,0x2c7439c5,0x2c649b69);
  change_code_click_qrcode();
LAB_0c0f2b7a:
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


