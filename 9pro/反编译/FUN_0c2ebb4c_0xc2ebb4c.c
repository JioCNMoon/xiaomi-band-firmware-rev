//  @ 0xc2ebb4c  (thumb)

void FUN_0c2ebb4c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 auStack_248 [4];
  undefined1 uStack_240;
  undefined1 uStack_23f;
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [332];
  
  func_0x0c4349c0(auStack_248,0,0xe8);
  func_0x0c4349c0(auStack_160,0,0x150);
  func_0x0c066740(auStack_160,0x150);
  auStack_160[0] = 0xa5408;
  auStack_248[0] = 0x43;
  uStack_240 = 1;
  uStack_23f = (undefined1)param_1;
  func_0x0c4349f0(auStack_158,auStack_248,0xe8);
  uVar4 = 8;
  uVar5 = 10;
  uVar3 = 0x54;
  func_0x0c06b0e8(6,0x2c6ead47,0x2c68b4f3,0x2c6eb9a4,param_1,0x54,8,10);
  iVar1 = func_0x0c44f53e(auStack_160);
  if (iVar1 < 0) {
    uVar2 = 0x2c6ead8a;
  }
  else {
    uVar2 = 0x2c6eada4;
  }
  func_0x0c06b0e8(6,uVar2,0x2c68b4f3,0x2c6eb9a4,param_1,uVar3,uVar4,uVar5);
  return;
}


