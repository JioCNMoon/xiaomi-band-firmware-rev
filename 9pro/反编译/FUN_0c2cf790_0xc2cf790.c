// FUN_0c2cf790 @ 0xc2cf790  (thumb)

void FUN_0c2cf790(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 auStack_a30 [2];
  undefined2 uStack_a28;
  short sStack_a20;
  undefined1 *puStack_a1c;
  undefined1 uStack_a18;
  undefined4 uStack_a14;
  undefined1 auStack_8e0 [8];
  undefined1 auStack_8d8 [2232];
  
  func_0x0c4349c0(auStack_8e0,0,0x8c0);
  func_0x0c4349c0(auStack_a30,0,0x150);
  auStack_a30[0] = 0x130e11;
  uStack_a28 = 10;
  puVar1 = auStack_8d8;
  puVar3 = puRam200a28b4;
  for (iVar2 = 0; (puVar3 != (undefined4 *)0x0 && (iVar2 != 0x14)); iVar2 = iVar2 + 1) {
    FUN_0c2cef50(puVar1,puVar3 + 2);
    *(undefined4 *)(puVar1 + -8) = *puVar3;
    puVar1 = puVar1 + 0x38;
    puVar3 = *(undefined4 **)((int)puVar3 + iRam200a28ac);
  }
  puVar1 = auStack_8d8 + iVar2 * 0x38;
  puVar3 = puRam200a1e8c;
  for (iVar4 = 0; (puVar3 != (undefined4 *)0x0 && (iVar4 != 0x14)); iVar4 = iVar4 + 1) {
    FUN_0c2cef50(puVar1,puVar3 + 2);
    *(undefined4 *)(puVar1 + -8) = *puVar3;
    puVar1 = puVar1 + 0x38;
    puVar3 = *(undefined4 **)((int)puVar3 + iRam200a1e84);
  }
  uStack_a18 = 1;
  sStack_a20 = (short)iVar2 + (short)iVar4;
  uStack_a14 = 0x28;
  puStack_a1c = auStack_8e0;
  iVar2 = FUN_0c44f53e(auStack_a30);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c6de2c9,0x2c68b3f7,0x2c6e0fd4);
  }
  return;
}


