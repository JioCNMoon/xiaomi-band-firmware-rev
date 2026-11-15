//  @ 0xc26a374  (thumb)

void FUN_0c26a374(int param_1)

{
  undefined4 uVar1;
  
  if (((iRam200cd984 != 0) && (iRam200cd95c != 0)) && (iRam200cd99c != 0)) {
    if (param_1 == 0) {
      func_0x0c06b0e8(4,0x2c6b74ba,0x2c6bf31a,0x2c6b8ed2);
      uRam200cd956 = 1;
      func_0x0c1bba44(iRam200cd984,1);
      func_0x0c1bba44(iRam200cd95c,1);
      func_0x0c1bbaba(iRam200cd99c,1);
      FUN_0c268224(0x16);
      uVar1 = 0;
    }
    else {
      if (1 < param_1 - 1U) {
        func_0x0c06b0e8(4,0x2c6b74f3,0x2c6bf31a,0x2c6b8ed2);
        return;
      }
      func_0x0c06b0e8(4,0x2c6b74d6,0x2c6bf31a,0x2c6b8ed2,param_1);
      uRam200cd956 = 0;
      func_0x0c1bbaba(iRam200cd984,1);
      func_0x0c1bba44(iRam200cd95c,1);
      func_0x0c1bba44(iRam200cd99c,1);
      uVar1 = 1;
    }
    FUN_0c267c5c(uVar1);
    func_0x0c3b466c(0xf001a,0,1);
  }
  return;
}


