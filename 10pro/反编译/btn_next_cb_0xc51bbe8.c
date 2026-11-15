// btn_next_cb @ 0xc51bbe8  (FUN_0c3a2658)

void btn_next_cb(void)

{
  int iVar1;
  
  func_0x0c51c1d0();
  func_0x0c4c8cd8(0x200d872c,0);
  iVar1 = func_0x0c51bf08(0x200d872c);
  if (iVar1 == -1) {
    func_0x0c4c8cd8(0x200d872c,0);
    func_0x0c51c154();
    func_0x0c130d20(3,0x2cbc5304,0x2cb8629c,0x2cd2d4e0);
  }
  else {
    func_0x0c130d20(6,0x2cbc52d8,0x2cb8629c,0x2cd2d4e0);
  }
  func_0x0c981450(0x1d,&UNK_0c5dbb31,0);
  func_0x0c981450(0x1c,&UNK_0c5db749,0);
  return;
}


