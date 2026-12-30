// FUN_0c0f8d68 @ 0xc0f8d68  (thumb)

undefined4 * FUN_0c0f8d68(code *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  puVar1 = (undefined4 *)(*param_1)(param_2,0,8,0x360);
  puVar5 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar1 + 2) = 0x808;
    puVar1[5] = puVar1 + 0x1e;
    *(undefined2 *)((int)puVar1 + 10) = 0x100;
    puVar5 = puVar1 + 1;
    puVar1[0x19] = 0x820;
    puVar1[0xd6] = 0x820;
    puVar1[0x17] = 0;
    puVar1[0xc] = puVar5;
    puVar1[0xd] = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1e] = param_1;
    puVar1[0x1f] = param_2;
    puVar1[0xd4] = 0;
    puVar1[0xd5] = 0;
    *(undefined1 *)(puVar1 + 0x31) = 8;
    puVar1[9] = 0;
    puVar1[6] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1d] = 0;
    puVar1[10] = 0;
    puVar1[0x18] = 0;
    puVar1[0x34] = puVar5;
    puVar1[1] = 0;
    puVar1[0x46] = puVar5;
    uStack_34 = num_connects(0);
    puStack_30 = puVar5;
    func_0x0c4349f0(auStack_2c,&puStack_30,4);
    puStack_30 = &uStack_34;
    func_0x0c4349f0(auStack_28,&puStack_30,4);
    puStack_30 = (undefined4 *)&UNK_0c178d69;
    func_0x0c4349f0(auStack_24,&puStack_30,4);
    uVar2 = FUN_0c0f7508(auStack_2c,0xc,uStack_34,1);
    puVar1[0x20] = 0x360;
    puVar1[0x21] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x2d] = 0;
    *(undefined1 *)(puVar1 + 0x2e) = 3;
    *(undefined2 *)((int)puVar1 + 0xc6) = 0x1400;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x32] = 0x32000019;
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    puVar1[0x3f] = 0;
    puVar1[0x40] = 0;
    puVar1[0x42] = 0;
    puVar1[0x43] = 0;
    puVar1[0x37] = 0;
    puVar1[0x38] = 0;
    puVar1[0x3a] = 0;
    puVar1[0x3b] = 0;
    puVar1[0x30] = uVar2;
    puVar1[0x24] = 0;
    *(undefined1 *)(puVar1 + 0x2a) = 0;
    puVar1[0x45] = 0;
    puVar1[0x36] = 0;
    puVar1[0x3e] = 0;
    puVar1[0x41] = 0;
    puVar1[0x35] = 0;
    puVar1[0x39] = 0;
    puVar1[0x44] = 0;
    puVar1[0x23] = 0;
    *(undefined1 *)((int)puVar1 + 0xc5) = 8;
    *(undefined2 *)(puVar1 + 0x33) = 0xd19;
    puVar4 = puVar1 + 0x60;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (puVar4 != puVar1 + 0x69);
    iVar3 = FUN_0c0f8534(puVar5,&UNK_0c17d8c9,0);
    if (iVar3 != 0) {
      FUN_0c0f8cc4(puVar5);
      puVar5 = (undefined4 *)0x0;
    }
  }
  return puVar5;
}


