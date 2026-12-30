// FUN_0c2a5f4c @ 0xc2a5f4c  (thumb)

void FUN_0c2a5f4c(int param_1)

{
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [60];
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [60];
  uint auStack_168 [2];
  undefined1 auStack_160 [4];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_148;
  undefined *puStack_130;
  undefined *puStack_120;
  int iStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [252];
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6d02f8,0x2c6d019a,0x2c6d20bd);
  }
  else {
    uStack_1a8 = 0;
    func_0x0c4349c0(auStack_1a4,0,0x3c);
    uStack_1e8 = 0;
    func_0x0c4349c0(auStack_1e4,0,0x3c);
    uStack_110 = 0;
    func_0x0c4349c0(auStack_10c,0,0xfc);
    func_0x0c4349c0(auStack_160,0,0x50);
    auStack_168[0] = (uint)uRam200cf29c;
    uRam200cf29c = uRam200cf29c + 1;
    auStack_168[0] = auStack_168[0] | 0x80000000;
    auStack_168[1] = 0xf;
    uStack_15c = FUN_0c2a5e48(param_1,1,&uStack_1a8);
    uStack_158 = FUN_0c2a5e48(param_1,0,&uStack_1e8,0x40);
    uStack_154 = FUN_0c2a5e48(param_1,2,&uStack_110,0x100);
    uStack_148 = 0x2c6d032d;
    puStack_130 = &UNK_0c326665;
    puStack_120 = &UNK_0c3264d9;
    iStack_114 = param_1;
    FUN_0c471f28(auStack_168);
  }
  return;
}


