//  @ 0xc2836c4  (thumb)

void FUN_0c2836c4(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uStack_b0;
  undefined1 auStack_ac [8];
  undefined1 uStack_a4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 0x2c6c1350;
  }
  else {
    pcVar2 = *(char **)(param_1 + 0x18);
    if (*pcVar2 == '\x02') {
      if (pcVar2[1] != '\x12') {
        return;
      }
      func_0x0c06b0e8(6,0x2c6c1395,0x2c6c1225,0x2c6c3423);
      uVar3 = (uint)(byte)pcVar2[0x10];
      if (uVar3 == 0) {
        func_0x0c06b0e8(6,0x2c6c13b1,0x2c6c1225,0x2c6c3423);
        func_0x0c06b0e8(6,0x2c6c1336,0x2c6c1225,0x2c6c3cf8,0);
        if (cRam200ce158 == '\x01') {
          func_0x0c06b0e8(6,0x2c6c13f1,0x2c6c1225,0x2c6c3cf8,uVar3);
        }
        else {
          if (cRam200ce158 == '\x03') {
            func_0x0c3e39a8(0x220007);
            func_0x0c06b0e8(6,0x2c6c13cf,0x2c6c1225,0x2c6c3cf8,uVar3);
          }
          uRam200ce7f4 = 0xffffffff;
          uRam200ce7f8 = 2;
          if (bRam200cc6bc < 2) {
            uRam200ce7f8 = 1;
          }
          func_0x0c06b0e8(6,0x2c6aaeea,0x2c6c1225,0x2c6c3e98,uVar3);
          func_0x0c4349c0(auStack_ac,0,0x9c);
          uStack_b0 = 0x220007;
          uStack_8c = 0xe;
          uStack_a4 = 1;
          uStack_8b = 0x86;
          uStack_94 = 0x3c;
          uStack_90 = 0x3c;
          puStack_88 = &UNK_0c3087dd;
          puStack_7c = &UNK_0c30355d;
          puStack_80 = &UNK_0c3035ad;
          puStack_84 = &UNK_0c303629;
          func_0x0c3e39b4(&uStack_b0);
        }
        FUN_0c2820dc(0);
        return;
      }
      if (uVar3 == 1) {
        func_0x0c06b0e8(6,0x2c6c1412,0x2c6c1225,0x2c6c3423);
        func_0x0c3e39a8(0x220007);
        return;
      }
      uVar1 = 0x2c6c142f;
    }
    else {
      uVar1 = 0x2c6c1376;
    }
  }
  func_0x0c06b0e8(3,uVar1,0x2c6923b3,0x2c6c3423);
  return;
}


