// FUN_0c1f0ccc @ 0xc1f0ccc  (thumb)

void FUN_0c1f0ccc(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_88;
  undefined *puStack_84;
  
  FUN_0c06b0e8(6,0x2c689d1a,0x2c689c3a,0x2c68ce08);
  if (cRam200bd3aa == '\0') {
    func_0x0c4349c0(auStack_ac,0,0x9c);
    uStack_b0 = 0x130000;
    uStack_a4 = 4;
    uRam200a1e50 = 5;
    uStack_a3 = 7;
    uStack_a0 = 0x2c689d2b;
    uStack_9c = 0x2c689d58;
    puStack_88 = &UNK_0c271969;
    puStack_84 = &UNK_0c271c21;
    uStack_a8 = param_1;
    iVar1 = FUN_0c3e39b4(&uStack_b0);
    if (iVar1 == 0) {
      FUN_0c06b0e8(6,0x2c689d5f,0x2c6d0a86,0x2c68ce08);
      FUN_0c1f0c00(&uStack_b0,param_1);
    }
  }
  return;
}


