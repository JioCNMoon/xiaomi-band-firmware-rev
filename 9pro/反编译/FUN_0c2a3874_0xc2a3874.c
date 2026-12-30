// FUN_0c2a3874 @ 0xc2a3874  (thumb)

undefined4 FUN_0c2a3874(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [2];
  undefined2 uStack_be;
  undefined2 uStack_bc;
  undefined *puStack_b0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined *puStack_84;
  undefined1 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined *puStack_58;
  byte bStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_38;
  undefined *puStack_2c;
  
  uVar1 = healthStepProgress(*(undefined4 *)(iRam200cf228 + 0x30));
  if (param_1 == 0) {
    func_0x0c4349c0(auStack_c0,0,0xa8);
    uStack_94 = 0x4f004f;
    uStack_9c = 0x2c6cfe0c;
    uStack_70 = 0x2c6cfe0c;
    uStack_6c = 0x2c6564ea;
    uStack_44 = 0x2c6cfe0c;
    uStack_40 = 0x2c6564ea;
    uStack_c8 = 0x2c6cfe0c;
    uVar2 = 4;
    uStack_64 = 0x30;
    bStack_48 = bStack_48 | 1;
    uStack_be = 0x4f;
    puStack_b0 = &UNK_0c323449;
    uStack_90 = 4000;
    puStack_84 = &UNK_0c327d91;
    uStack_68 = CONCAT22(0x4f,(undefined2)uStack_68);
    puStack_58 = &UNK_0c323449;
    uStack_38 = 4000;
    puStack_2c = &UNK_0c327ea1;
  }
  else if (param_1 == 1) {
    func_0x0c4349c0(auStack_c0,0,0x50);
    uStack_be = 0x3b;
    uStack_90 = 0x30;
    uStack_9c = 0x2c6cfe28;
    uStack_74 = 1;
    uStack_94 = 0xc7003c;
    uStack_c8 = 0x2c6cfe28;
    uVar2 = 2;
    puStack_b0 = &UNK_0c327d91;
    puStack_84 = &UNK_0c327ea1;
  }
  else if (param_1 == 2) {
    func_0x0c4349c0(auStack_c0,0,0x7c);
    puStack_b0 = &UNK_0c323449;
    uStack_be = 0x4f;
    uStack_94 = 0x4f004f;
    uStack_9c = 0x2c6cfe45;
    uStack_70 = 0x2c6cfe45;
    uStack_6c = 0x2c6564ea;
    uStack_68 = 0xef0050;
    uStack_90 = 7000;
    bStack_48 = 1;
    uStack_c8 = 0x2c6cfe45;
    uVar2 = 3;
    puStack_84 = &UNK_0c327d91;
    uStack_64 = 0x30;
    puStack_58 = &UNK_0c327ea1;
  }
  else {
    if (param_1 != 3) {
      return uVar1;
    }
    func_0x0c4349c0(auStack_c0,0,0x7c);
    puStack_b0 = &UNK_0c323449;
    uStack_be = 0x3b;
    uStack_94 = 0x3b003b;
    uStack_9c = 0x2c6cfe62;
    uStack_70 = 0x2c6cfe62;
    uStack_6c = 0x2c6564ea;
    uStack_68 = 0x9f003c;
    uStack_90 = 2000;
    bStack_48 = 1;
    uStack_c8 = 0x2c6cfe62;
    puStack_84 = &UNK_0c327d91;
    uStack_64 = 0x30;
    puStack_58 = &UNK_0c327ea1;
    uVar2 = 3;
  }
  uStack_98 = 0x2c6564ea;
  uStack_bc = 0x30;
  uStack_c4 = 0x2c6564ea;
  healthStepKiloMeter(uVar1,&uStack_c8,uVar2);
  return uVar1;
}


