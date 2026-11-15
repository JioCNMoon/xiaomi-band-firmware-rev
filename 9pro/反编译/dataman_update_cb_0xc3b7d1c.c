// dataman_update_cb @ 0xc3b7d1c  (thumb)

undefined4 dataman_update_cb(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x28) = in_r3 + 1;
  uVar1 = systemStatusScreenLock();
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  func_0x0c417d64(0x2c6eb0e3,*(undefined4 *)(unaff_r4 + 0x28));
  func_0x0c417d64(0x2c6eb108,*(undefined4 *)(unaff_r4 + 0x30));
  func_0x0c41d788();
  iVar2 = bg_img_tiled();
  if (iVar2 != 0) {
    func_0x0c46e6d4(0x2c74b7e4);
    l_message();
  }
  func_0x0c06b0e8(6,0x2c74b802,0x2c6c299a,0x2c74c5f7);
  bg_img_opa(0x10,0);
  return 0;
}


