//  @ 0xc2afb88  (thumb)

void FUN_0c2afb88(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_94;
  byte bStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e968,0x2c68b163,0x2c6d4be3);
  }
  else if (*(int *)(param_1 + 4) == 0x2c673054) {
    func_0x0c3b466c(0x30001,1);
  }
  else if (*(int *)(param_1 + 4) == 0x2c63c580) {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\a') {
      func_0x0c06b0e8(6,0x2c6aaeea,0x2c6d33e4,0x2c6d505c);
      uVar4 = (uint)(byte)pcVar3[0x11];
      func_0x0c06b0e8(6,0x2c6d3c25,0x2c6d33e4,0x2c6d505c,uVar4);
      func_0x0c4349c0(auStack_b4,0,0x9c);
      uStack_b8 = 0x30000;
      uStack_94 = 8;
      uStack_ac = 3;
      uVar2 = (uint)(byte)pcVar3[0x18];
      func_0x0c06b0e8(6,0x2c6d3c42,0x2c6d33e4,0x2c6d505c,uVar2);
      if (pcVar3[0x18] == '\0') {
        uStack_a8 = 0x2c68e198;
        uStack_a4 = 0x2c7118bc;
        uStack_ab = 7;
        uStack_aa = 0;
        uStack_a0 = 0;
      }
      else {
        bStack_93 = bStack_93 | 1;
      }
      uStack_9c = 5;
      bStack_93 = bStack_93 & 0xdd | 0x20;
      puStack_90 = &UNK_0c331cf9;
      puStack_8c = &UNK_0c32fcad;
      uStack_b0 = uVar4;
      iVar1 = func_0x0c3e39b4(&uStack_b8);
      if (iVar1 == 0) {
        func_0x0c06b0e8(6,0x2c6d3c5c,0x2c6d2b51,0x2c6d505c,uVar2);
        FUN_0c2afaa4(&uStack_b8,uVar4);
      }
    }
  }
  return;
}


