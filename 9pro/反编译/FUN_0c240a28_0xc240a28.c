//  @ 0xc240a28  (thumb)

void FUN_0c240a28(undefined4 param_1)

{
  int iVar1;
  undefined2 uStack_19c;
  undefined1 auStack_19a [22];
  undefined1 auStack_184 [16];
  undefined4 uStack_174;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined2 *puStack_14c;
  
  func_0x0c06b0e8(6,0x2c6a8f5a,0x2c6a600e,0x2c6ab5cf,param_1);
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0x160614;
  uStack_158 = 5;
  iVar1 = func_0x0c2f01ec(param_1,auStack_184);
  if (iVar1 == 0) {
    uStack_19c = 0x14;
    func_0x0c4349f0(auStack_19a,uStack_174);
    uStack_150 = param_1;
    puStack_14c = &uStack_19c;
    func_0x0c44f53e(auStack_160);
  }
  else {
    func_0x0c06b0e8(3,0x2c6a8ee1,0x2c6a600e,0x2c6ab5cf,param_1);
  }
  return;
}


