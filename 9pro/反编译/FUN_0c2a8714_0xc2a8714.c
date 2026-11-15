//  @ 0xc2a8714  (thumb)

void FUN_0c2a8714(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c689e63,0x2c6d0cfb,0x2c6d2253);
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      func_0x0c06b0e8(3,0x2c6d0d4c,0x2c6d0cfb,0x2c6d21da);
    }
    else {
      if (iRam200cf2a8 == 0) {
        iRam200cf2a8 = func_0x0c1bf09c(param_2);
        func_0x0c28b44c(iRam200cf2a8,*(undefined4 *)(param_1 + 4));
        func_0x0c1c1158(iRam200cf2a8,&UNK_0c32865d,0x23,0);
      }
      func_0x0c473430(iRam200cf2a8);
      func_0x0c28b3c4(param_2,*(undefined4 *)(param_1 + 4),3);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c689ebe,0x2c6d0cfb,0x2c6d2253);
    func_0x0c473430(iRam200cf2a8);
  }
  return;
}


