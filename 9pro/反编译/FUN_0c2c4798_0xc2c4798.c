//  @ 0xc2c4798  (thumb)

void FUN_0c2c4798(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 auStack_b0 [2];
  undefined1 *puStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_8c;
  byte bStack_8b;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  
  pbVar4 = *(byte **)(param_1 + 0x18);
  uVar3 = (uint)*pbVar4;
  if (uVar3 - 3 < 3) {
    if ((uVar3 == 5) && (cRam200c931e == '\x01')) {
      func_0x0c06b0e8(6,0x2c6d9589,0x2c6e44b8,0x2c6d9f59);
    }
    else if (((cRam200c9319 == '\x01') && (bRam200c931a - 1 < 3)) &&
            (((cRam200c931f == '\x01' && (uVar3 == 3)) || ((cRam200c9321 == '\x01' && (uVar3 == 4)))
             ))) {
      func_0x0c06b0e8(6,0x2c6d95b9,0x2c6d828a,0x2c6d9920);
      puVar1 = (undefined1 *)func_0x0c071170(0x20);
      if (puVar1 == (undefined1 *)0x0) {
        func_0x0c06b0e8(3,0x2c6d6f10,0x2c6d95d3,0x2c6d9920);
      }
      func_0x0c1ba740(puVar1,pbVar4,0x20);
      uRam200cf8fc = 0;
      func_0x0c4349c0(auStack_b0,0,0xa0);
      auStack_b0[0] = func_0x0c2c69f0(*puVar1);
      uStack_8c = 8;
      uStack_a4 = 2;
      func_0x0c2c53d8();
      if (puVar1[0x18] == '\0') {
        uStack_a3 = 7;
        uStack_a0 = 0x2c68e198;
        uStack_9c = 0x2c7118bc;
        uStack_a2 = 0;
        uStack_98 = 0;
      }
      else {
        bStack_8b = bStack_8b | 1;
      }
      uStack_94 = 5;
      puStack_78 = &UNK_0c344951;
      puStack_88 = &UNK_0c34c375;
      puStack_84 = &UNK_0c34b389;
      puStack_a8 = puVar1;
      iVar2 = func_0x0c3e39b4(auStack_b0);
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c6d95e6,0x2c6e44b8,0x2c6d9920);
        func_0x0c2cb200(auStack_b0,pbVar4);
      }
    }
  }
  return;
}


