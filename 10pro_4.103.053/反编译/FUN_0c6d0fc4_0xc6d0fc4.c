// FUN_0c6d0fc4 @ 0xc6d0fc4  (thumb)

void FUN_0c6d0fc4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  *(undefined1 *)(param_1 + 0x9c) = 1;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  uVar1 = FUN_0c6d1e70(&UNK_0c6d135d,param_1);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  puVar2 = (undefined4 *)FUN_0c6d20b4(&UNK_0c6d16f9,param_1,0);
  *(undefined4 **)(param_1 + 0x98) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (*(code *)*puVar2)();
    if (iVar3 != 0) {
      FUN_0c6d0f4c(param_1 + 0x94);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x98);
  }
  *(undefined **)(param_1 + 0x1c) = &UNK_0c6d14ad;
  *(undefined **)(param_1 + 0x20) = &UNK_0c6d1469;
  *(undefined **)(param_1 + 0x24) = &UNK_0c6d11a1;
  *(undefined4 *)(param_1 + 0x28) = 0xc6d0f15;
  *(undefined4 *)(param_1 + 0x2c) = 0xc6d0d6d;
  *(undefined4 *)(param_1 + 0x30) = 0xc6d0d7d;
  *(undefined4 *)(param_1 + 0x34) = 0xc6d0d8d;
  *(undefined4 *)(param_1 + 0x38) = 0xc6d0d9d;
  *(undefined4 *)(param_1 + 0x3c) = 0xc6d0dad;
  *(undefined **)(param_1 + 0x40) = &UNK_0c6d1215;
  *(undefined4 *)(param_1 + 0x44) = 0xc6d0dbd;
  *(undefined4 *)(param_1 + 0x48) = 0xc6d0dc9;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c6d1501;
  *(undefined **)(param_1 + 0x50) = &UNK_0c6d1551;
  *(undefined4 *)(param_1 + 0x54) = 0xc6d0dd9;
  *(undefined4 *)(param_1 + 0x58) = 0xc6d0de9;
  *(undefined4 *)(param_1 + 0x5c) = 0xc6d0df9;
  *(undefined4 *)(param_1 + 0x60) = 0xc6d0e15;
  *(undefined4 *)(param_1 + 100) = 0xc6d0e31;
  *(undefined4 *)(param_1 + 0x68) = 0xc6d0e4d;
  *(undefined **)(param_1 + 0x6c) = &UNK_0c6d1225;
  *(undefined4 *)(param_1 + 0x70) = 0xc6d0f2d;
  *(undefined4 *)(param_1 + 0x74) = 0xc6d0e5d;
  *(undefined4 *)(param_1 + 0x78) = 0xc6d0e6d;
  *(undefined4 *)(param_1 + 0x80) = 0xc6d0e81;
  *(undefined **)(param_1 + 0x84) = &UNK_0c6d15a1;
  *(undefined **)(param_1 + 0x88) = &UNK_0c6d125d;
  *(undefined4 *)(param_1 + 0x8c) = 0xc6d0e9d;
  *(undefined **)(param_1 + 0x90) = &UNK_0c6d15f9;
  if (puVar2 != (undefined4 *)0x0) {
    (*(code *)puVar2[3])(puVar2);
  }
  uVar1 = FUN_0c8ee498(0x2ce0a810,&UNK_0c6d1299,param_1);
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  return;
}


