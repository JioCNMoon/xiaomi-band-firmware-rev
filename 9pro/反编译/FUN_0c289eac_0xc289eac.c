// FUN_0c289eac @ 0xc289eac  (thumb)

void FUN_0c289eac(int param_1)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  FUN_0c066740(auStack_160,0x150);
  auStack_160[0] = 0x43a02;
  uStack_158 = 0x2b;
  uStack_150 = 0;
  iVar1 = FUN_0c289a30(param_1 + 0x10);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6c300a,0x2c68b293);
    if (iVar1 == -2) {
      uStack_150 = 1;
    }
    else {
      uStack_150 = 2;
    }
  }
  else {
    uRam200c9670 = 1;
    uRam200a1e50 = 0;
  }
  FUN_0c44f53e(auStack_160);
  return;
}


