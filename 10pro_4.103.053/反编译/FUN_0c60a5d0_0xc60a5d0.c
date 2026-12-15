// FUN_0c60a5d0 @ 0xc60a5d0  (thumb)

void FUN_0c60a5d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_138 [9];
  undefined1 uStack_12f;
  int aiStack_110 [2];
  undefined1 auStack_108 [12];
  undefined4 uStack_fc;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  
  func_0x0c596e18(auStack_138,0,0x28);
  func_0x0c596e18(aiStack_110,0,0x30);
  if (param_4 != 0) {
    FUN_0ca4ef40(4,0,0x2cc48308,0x2cc49d08,0x2cdc5f24);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc48360,0x2cc49d08,0x2cdc5f24);
  if (param_3 != 0) {
    iVar1 = FUN_0c60c01c(param_3,auStack_138);
    if (iVar1 == 0) {
      iVar1 = FUN_0c60df80(param_3);
      if (iVar1 != 0) {
        func_0x0c596e18(auStack_e0,0,200);
        auStack_e0[0] = 5;
        uStack_d8 = 0x15;
        uVar2 = FUN_0c903338(auStack_e0);
        FUN_0ca4ef40(6,0,0x2cc483b8,0x2cc49d08,0x2cdc5e9c,uVar2);
      }
    }
    else {
      FUN_0c60abe8(auStack_138);
      aiStack_110[0] = param_4;
      func_0x0c596958(auStack_108,auStack_138,0x28);
      FUN_0ca4ef40(6,0,0x2cc48384,0x2cc49d08,0x2cdc5f24,uStack_fc,uStack_12f,param_2);
      iVar1 = FUN_0c8a68b8();
      if (iVar1 == 0) {
        if (aiStack_110[0] == 1) {
          iVar1 = FUN_0c9013f8();
          if (iVar1 != 0) {
            return;
          }
        }
        else {
          iVar1 = FUN_0c60ad50(auStack_108);
          if (iVar1 == 0) {
            return;
          }
        }
        FUN_0c60a438(aiStack_110);
      }
    }
  }
  return;
}


