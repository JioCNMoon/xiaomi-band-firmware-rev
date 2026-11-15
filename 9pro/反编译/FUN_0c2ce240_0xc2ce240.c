//  @ 0xc2ce240  (thumb)

void FUN_0c2ce240(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 auStack_1ac [2];
  undefined1 uStack_1a8;
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [332];
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4);
  func_0x0c4349c0(auStack_1ac,0,0x4c);
  func_0x0c4349c0(auStack_160,0,0x150);
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0x2c6ddac2;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = func_0x0c46ead4(*(int *)(param_1 + 4),*(undefined2 *)(param_1 + 8));
      auStack_160[0] = 0x70e05;
      if (iVar1 == 0) {
        uStack_1a8 = 0;
      }
      else {
        uStack_1a8 = 10;
      }
      auStack_1ac[0] = 0xd;
      func_0x0c4349f0(auStack_158,auStack_1ac,0x4c);
      func_0x0c44f53e(auStack_160);
      func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e10d1);
      return;
    }
    uVar2 = 0x2c6ddad9;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e10d1,uVar2);
  return;
}


