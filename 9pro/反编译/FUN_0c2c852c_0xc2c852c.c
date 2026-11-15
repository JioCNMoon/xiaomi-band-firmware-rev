//  @ 0xc2c852c  (thumb)

void FUN_0c2c852c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r9;
  
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c6da22c);
  iVar2 = func_0x0c4865bc(*(undefined4 *)(unaff_r9 + 0x10),*(undefined4 *)(unaff_r9 + 0x14),0,
                          0x40240000);
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2(uVar1,2,*(undefined4 *)(unaff_r7 + 4),0x5a);
    func_0x0c1bba44();
  }
  else {
    func_0x0c1bafe2();
    func_0x0c1bafe2();
    func_0x0c1bafe2(uVar1,2,0,0x4a);
    if (*(int *)(unaff_r4 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba();
    }
  }
  func_0x0c06b0e8(6,0x2c6a2084,0x2c6dab2f,0x2c6dcd2f);
  return;
}


