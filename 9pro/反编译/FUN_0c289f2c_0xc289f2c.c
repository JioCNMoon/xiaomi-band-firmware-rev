//  @ 0xc289f2c  (thumb)

void FUN_0c289f2c(int param_1)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  func_0x0c066740(auStack_160,0x150);
  auStack_160[0] = 0x43c02;
  uStack_158 = 0x2b;
  uStack_150 = 0;
  iVar1 = FUN_0c289918(*(undefined1 *)(param_1 + 0x10));
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6c3021,0x2c68b293,0x2c6c3e66);
  }
  iVar1 = FUN_0c289a30(param_1 + 0x10);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6c3043,0x2c68b293,0x2c6c3e66);
    func_0x0c06b0e8(3,0x2c6c3064,0x2c68b293,0x2c6c3ec5);
    uStack_150 = 2;
  }
  else {
    uRam200c9670 = 1;
    uRam200a1e50 = 0;
  }
  func_0x0c44f53e(auStack_160);
  return;
}


