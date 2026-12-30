// FUN_0c29c058 @ 0xc29c058  (thumb)

void FUN_0c29c058(undefined4 *param_1)

{
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0xc030a;
  uStack_158 = 5;
  if (param_1 == (undefined4 *)0x0) {
    uStack_154 = 0x2c62996e;
    uStack_150 = 0x2c62996e;
    FUN_0c06b0e8(6,0x2c6cc5d0,0x2c6cd062,0x2c6cf1cc);
  }
  else {
    uStack_150 = param_1[1];
    uStack_154 = *param_1;
    FUN_0c06b0e8(6,0x2c6cc5b5,0x2c6cd062,0x2c6cf1cc,uStack_150,uStack_154);
  }
  FUN_0c44f53e(auStack_160);
  return;
}


