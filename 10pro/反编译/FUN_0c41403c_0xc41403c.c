// FUN_0c41403c @ 0xc41403c  (thumb)

void FUN_0c41403c(undefined4 param_1)

{
  uint uVar1;
  
  FUN_0c130d20(6,0x2cb8e240,0x2cb8dd08,0x2cd1c0f8,uRam2010de28);
  FUN_0c982f50(&UNK_0c4d49ad);
  if (iRam2010ddb8 != 0) {
    func_0x0c4c8c08();
    iRam2010ddb8 = 0;
  }
  FUN_0c52b1e0();
  uRam2010de34 = 0;
  FUN_0c9ae908(uRam2010ddc0);
  uRam200cf0c1 = 0;
  uRam2010ddc0 = 0;
  uVar1 = FUN_0c9d9980(param_1);
  FUN_0c130d20(6,0x2cb8e278,0x2cb8dd08,0x2cd1c0cc,uVar1);
  if ((uVar1 < 6) && ((int)((0x35U >> (uVar1 & 0xff)) << 0x1f) < 0)) {
    FUN_0c413ec8();
  }
  uRam2010de28 = 0;
  func_0x0c4c88c8(uRam2010ddcc,&UNK_0c4d3db9);
  uRam2010ddc8 = 0;
  uRam2010ddcc = 0;
  return;
}


