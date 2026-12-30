// FUN_0c0f307c @ 0xc0f307c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f307c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  capture_notify(*unaff_r10);
  FUN_0c099a74();
  uVar1 = _FUN_0c0f3188;
  *(undefined2 *)(unaff_r7 + 0x68) = 0xfe95;
  func_0x0c4349f0(uVar1,unaff_r7 + 0x68,2);
  *_FUN_0c0f318c = 2;
  if (*_FUN_0c0f3190 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649e56);
  }
  else {
    iVar2 = (**(code **)(*_FUN_0c0f3190 + 4))();
    if (iVar2 == 0) {
      FUN_0c06b0e8(6,0x2c647eda,0x2c7439c5,0x2c649b69);
      FUN_0c0efdd8();
      goto LAB_0c0f2b7a;
    }
  }
  FUN_0c06b0e8(3,0x2c647ebb,0x2c7439c5,0x2c649b69);
  change_code_click_qrcode();
LAB_0c0f2b7a:
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


