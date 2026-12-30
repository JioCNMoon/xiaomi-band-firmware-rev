// FUN_0c2ae400 @ 0xc2ae400  (thumb)

void FUN_0c2ae400(int param_1)

{
  undefined4 auStack_160 [85];
  
  cRam200c930e = '\x02' - *(char *)(param_1 + 0x10);
  cRam200c930f = '\x02' - *(char *)(param_1 + 0x12);
  FUN_0c06b0e8(3,0x2c6d32fc,0x2c6d32ef,0x2c6d4c40,cRam200c930e);
  FUN_0c06b0e8(3,0x2c6d331d,0x2c6d32ef,0x2c6d4c40,cRam200c930f);
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0xa0f08;
  FUN_0c44f53e(auStack_160);
  FUN_0c45d47c(0x200c930e);
  FUN_0c2ae2f0(3);
  bg_img_opa(0x30001,1);
  bg_img_opa(0x30001,3,1);
  return;
}


